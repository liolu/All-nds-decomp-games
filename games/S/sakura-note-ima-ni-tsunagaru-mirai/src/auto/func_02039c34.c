/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 a : 1;
    u32 pad : 8;
    u32 b : 1;
} Flags;

typedef struct {
    u8 pad0[0x1C];
    s32 x1C;
    u8 pad20[4];
    s32 x24;
    u8 pad28[4];
    Flags x2C;
    u8 pad30[0xC];
    s8 x3C;
    s8 x3D;
    s8 x3E;
    s8 x3F;
    s32 x40[5];
    u8 pad54[0x1C];
    s32 x70;
    u8 pad74[0x1AC];
    s32 x220;
    s32 x224;
} Obj;

s32 func_02037998();

void func_02039c34(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;

    for (i = 0; i < 5; i++) {
        arg0->x40[i] = 1;
    }
    arg0->x3C = -1;
    arg0->x3D = -1;
    arg0->x3E = 0;
    arg0->x3F = 0;
    arg0->x1C = func_02037998(arg0, arg1);
    *(s32 *) &arg0->x2C = arg4;
    arg0->x220 = arg2;
    arg0->x224 = arg3;
    if (arg0->x2C.a) {
        arg0->x24 = 2;
    } else if (arg0->x2C.b) {
        arg0->x24 = 0;
    } else {
        arg0->x24 = 1;
    }
    arg0->x70 = 1;
}
