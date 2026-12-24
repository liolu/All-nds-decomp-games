/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02015f2c from farm-frenzy/src/auto/func_02015f2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct {
    signed char dx, dy;
} TextDir;
extern int func_020689d0(int font, int opts, int s, int *outNext);
extern void func_02069a80(int *ctx, int x, int y, int p5, int s, int *pNext, TextDir dir);
void func_02069b34(int *ctx, int x, int y, int width, int p5, unsigned int flags, int str, TextDir dir) {
    int step  = ctx[3] + *(signed char *) (*(int *) ctx[1] + 1);
    int stepx = step * -dir.dy;
    int stepy = step * dir.dx;
    int px, py;
    int ox, oy;
    int s = str;

    if (str != 0) {
        ox = 0;
        oy = 0;
        do {
            px = x + ox;
            py = y + oy;
            if (flags & 0x800) {
                int w = func_020689d0(ctx[1], ctx[2], s, 0);
                w     = width - w;
                px += w * dir.dx;
                py += w * dir.dy;
            } else if (flags & 0x400) {
                int w = func_020689d0(ctx[1], ctx[2], s, 0);
                w     = (width + 1) / 2 - (w + 1) / 2;
                px += w * dir.dx;
                py += w * dir.dy;
            }
            func_02069a80(ctx, px, py, p5, s, &s, dir);
            ox += stepx;
            oy += stepy;
        } while (s != 0);
    }
}
