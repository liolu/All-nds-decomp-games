/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0xe6];
    u8 unk_17a;
} Obj;

s32 func_0208b3c4(Obj *arg0) {
    u8 temp_r1;
    u8 temp_r2;

    temp_r2 = arg0->unk_90;
    if (temp_r2 == 4) {
        return 4;
    }
    temp_r1 = arg0->unk_17a;
    if (temp_r1 == 1) {
        return 2;
    }
    if (temp_r1 == 2) {
        return 3;
    }
    if ((temp_r2 == 1) && (arg0->unk_91 == 0) && (arg0->unk_92 == 0) && (arg0->unk_93 != 0)) {
        return 1;
    }
    return 0;
}
