/* compiler: 2.0/sp1p5 -O2,p */
/* near start: 3 diffs with profile "2.0/sp1p5 -O2,p" */
typedef struct {
    int v;
} W;
extern void Fx32_CosDeg(int *, W);
extern void Fx32_SinDeg(int *, W);
extern void G3_RotY(int, int);
void GEngine_RotateY(int u, W w, ...) {
    int s[4];
    if (w.v == 0) {
        return;
    }
    Fx32_CosDeg(&s[2], w);
    s[0] = s[2];
    Fx32_SinDeg(&s[3], w);
    s[1] = s[3];
    G3_RotY(s[3] >> 4, s[0] >> 4);
}
