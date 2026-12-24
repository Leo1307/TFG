function img = leerCamara()
persistent cam
if isempty(cam)
    cam = webcam;
end
f = snapshot(cam);
r = round(linspace(1, size(f,1), 72));
c = round(linspace(1, size(f,2), 128));
img = f(r, c, :);
end