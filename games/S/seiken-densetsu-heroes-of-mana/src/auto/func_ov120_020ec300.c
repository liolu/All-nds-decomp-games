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

extern G data_ov120_020ef170;
Obj *func_ov120_020e9190(s32);
s32 func_ov120_020ec768(s32, s32);

s32 func_ov120_020ec300(s32 a) {
    s32 r;
    s32 k;
    Obj *o;

    o = func_ov120_020e9190(data_ov120_020ef170.id);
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
    if (func_ov120_020ec768(k, o->v) != 0) {
        return r + 0x1E;
    }
    return a + 0x1E;
}
