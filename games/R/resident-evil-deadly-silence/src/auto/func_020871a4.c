/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
} Obj;

s32 func_020871a4(Unk1 *arg0, Obj *arg1) {
    u8 temp_r1;
    u8 var_r0;
    u8 var_r2;

    if (arg1->unk_07 == 4) {
        temp_r1 = arg0->unk_05;
        if (temp_r1 == 0) {
            return 1;
        }
        if ((temp_r1 == 2) && (arg0->unk_06 == 0)) {
            return 1;
        }
        return 0;
    }
    var_r2 = arg0->unk_05;
    if (var_r2 == 2) {
        var_r2 = arg0->unk_06;
    }
    var_r0 = arg1->unk_05;
    if (var_r0 == 2) {
        var_r0 = arg1->unk_06;
    }
    if (var_r2 != var_r0) {
        return 1;
    }
    return 0;
}
