/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u32 _p : 13; u32 hide : 1; u32 half : 1; } Fl;
typedef struct { u8 _a[0x2C]; Fl fl; u8 _b[0x1DC-0x30]; s32 width; } Obj;
s32 func_02037c30(Obj *o, s32 x, s32 y);

s32 func_02038b30(Obj *o, s32 a, s32 b, s32 c) {
    if (o->fl.hide) return 0;
    if (o->fl.half) return o->width - func_02037c30(o, a + b * 2, c);
    return (o->width - func_02037c30(o, a + b * 2, c)) / 2;
}
