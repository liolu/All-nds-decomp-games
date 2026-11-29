/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct Root {
    u8 pad0[0x18];
    s32 w18;
    u8 pad1[0x20];
    u8 b3c[0x310];
    u8 b34c;
    u8 pad2[0x1b];
    s32 a[16];
    s32 b[16];
} Root;
u8 *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern Root *data_ov109_020ea340;

static inline s32 PosX(s32 i) {
    s32 v = data_ov109_020ea340->a[i];
    s32 w = data_ov109_020ea340->b[i];
    return w * 2 + (v * 3 + 0x50);
}
void putOneSelUnitKazuIcon(s32 arg0, s32 arg1) {
    Root *p             = data_ov109_020ea340;
    u8 *r               = SetStatusIcon(p->a[arg0] + 0xFF26, PosX(arg0), arg1, 0xB0, p->b34c, 0, 0, p->b3c, p->w18, 0);
    *(u16 *) (r + 0x72) = PosX(arg0);
}
