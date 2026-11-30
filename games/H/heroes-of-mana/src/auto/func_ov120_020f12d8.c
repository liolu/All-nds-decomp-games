/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u32 lo : 22;
    u32 v : 8;
    u32 hi : 2;
} Obj;

typedef struct {
    u8 pad[0x16];
    s16 id;
} G;

extern G data_ov120_020f4210;
Obj *func_ov120_020ee13c(s32);
s32 func_ov120_020f1740(s32, s32);

s32 func_ov120_020f12d8(s32 a) {
    s32 r;
    s32 k;
    Obj *o;

    o = func_ov120_020ee13c(data_ov120_020f4210.id);
    k = 8;
    switch (a) {
        case 1:
            k = 4;
            r = 8;
            break;
        case 2:
            k = 1;
            r = 9;
            break;
        case 4:
            k = 5;
            r = 10;
            break;
        case 5:
            k = 2;
            r = 11;
            break;
    }
    if (func_ov120_020f1740(k, o->v) != 0) {
        return r + 0x1E;
    }
    return a + 0x1E;
}
