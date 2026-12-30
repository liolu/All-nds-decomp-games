/* compiler: 2.0/sp1p5 -O2,p */
typedef struct {
    int v;
} Fx32;
extern void Fx32_CosDeg(int *, Fx32);
extern void Fx32_SinDeg(int *, Fx32);
extern void G3_RotY(int, int);
void GEngine_RotateY(int engine, Fx32 angle, ...) {
    int trig[4];
    if (angle.v == 0) {
        return;
    }
    Fx32_CosDeg(&trig[2], angle);
    trig[0] = trig[2];
    Fx32_SinDeg(&trig[3], angle);
    trig[1] = trig[3];
    G3_RotY(trig[3] >> 4, trig[0] >> 4);
}
