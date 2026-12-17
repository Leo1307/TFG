%% Datos de entrenamiento

rng(1)
n = 200;                 % muestras por color

% Rango del matiz H (de 0 a 1) para cada color: [mínimo máximo]
rangoH = [-0.04 0.04;    % 1 rojo (cruza el 0, por eso el mínimo es negativo)
           0.25 0.40;    % 2 verde
           0.55 0.70;    % 3 azul
           0.12 0.18];   % 4 amarillo

rangoS = [0.45 1];       % saturación: de apagado a vivo
rangoV = [0.30 1];       % brillo: de oscuro a claro

X = zeros(4*n, 3);        % aquí se guarda el RGB de cada muestra
Y = zeros(4*n, 1);        % aquí se guarda la etiqueta (1 a 4)

for k = 1:4
    H = rangoH(k,1) + (rangoH(k,2) - rangoH(k,1)) * rand(n,1);
    H = mod(H, 1);
    S = rangoS(1) + (rangoS(2) - rangoS(1)) * rand(n,1);
    V = rangoV(1) + (rangoV(2) - rangoV(1)) * rand(n,1);

    rgb = hsv2rgb([H S V]);          % convierte a RGB, valores de 0 a 1
    idx = (k-1)*n + (1:n);           % posiciones de este color en X
    X(idx,:) = 255 * rgb;            % pasa a la escala de 0 a 255
    Y(idx)   = k;
end

T = array2table(X, 'VariableNames', {'R','G','B'});
T.Color = Y;

%% Datos de prueba

rng(2)                    % semilla distinta, para no repetir los datos de entrenamiento
nT = 100;                 % muestras de prueba por color

Xt = zeros(4*nT, 3);
Yt = zeros(4*nT, 1);

for k = 1:4
    H = rangoH(k,1) + (rangoH(k,2) - rangoH(k,1)) * rand(nT,1);
    H = mod(H, 1);
    S = rangoS(1) + (rangoS(2) - rangoS(1)) * rand(nT,1);
    V = rangoV(1) + (rangoV(2) - rangoV(1)) * rand(nT,1);

    rgb = hsv2rgb([H S V]);
    idx = (k-1)*nT + (1:nT);
    Xt(idx,:) = 255 * rgb;
    Yt(idx)   = k;
end

Ttest = array2table(Xt, 'VariableNames', {'R','G','B'});
Ttest.Color = Yt;