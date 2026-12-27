/* compiler: 2.0/sp1p5  */
/* func_02133f5c from harvest-moon-ds/src/auto/func_02133f5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 a;
    s32 b;
    u8 *data;
    s32 pos;
} R;
extern s32 func_020426a4(void *);
s32 func_020426c0(R *self) {
    s32 c = func_020426a4(self);
    s32 v = self->data[(u32) (self->pos + 1)] | (self->data[(u32) (self->pos + 2)] << 8) |
            (self->data[(u32) (self->pos + 3)] << 16) | (self->data[(u32) (self->pos + 4)] << 24);
    if (c != 0) {
        v += *(s32 *) ((u8 *) self + 0x350);
    }
    return v;
}
