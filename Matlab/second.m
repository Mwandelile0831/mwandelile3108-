clc
clear all
syms xy
eq1 = 2*x + 3*y == 13;
eq2 = 3*x - 2*y == 0;
sol = solve([eq1,eq2],[x,y]);
disp(sol.x);
disp(sol.y);
