/* compiler: 2.0/sp1p5 -O2,p */
/* near start: 3 diffs with profile "2.0/sp1p5 -O2,p" */
typedef struct {
    int v;
} W;
extern void func_ov004_020b4f60(int *, W);
extern void func_ov004_020b4dd0(int *, W);
extern void func_0200b608(int, int);
void func_ov004_020b84c8(int u, W w, ...) {
    int s[4];
    if (w.v == 0) {
        return;
    }
    func_ov004_020b4f60(&s[2], w);
    s[0] = s[2];
    func_ov004_020b4dd0(&s[3], w);
    s[1] = s[3];
    func_0200b608(s[3] >> 4, s[0] >> 4);
}
