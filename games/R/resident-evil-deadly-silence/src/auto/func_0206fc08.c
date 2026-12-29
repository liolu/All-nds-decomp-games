/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
} Obj;

void func_0206fc08(Obj *arg0) {
    s32 temp_r2;
    s32 var_r1;
    u8 var_r3;

    if (arg0->unk_00 == 0) {
        return;
    }
    temp_r2 = arg0->unk_04 * (((Unk1 *) &data_0213b2b4)->unk_01 + 1);
    var_r3  = 1;
    if (arg0->unk_02 == 1) {
        var_r1 = arg0->unk_06 + temp_r2;
        if (var_r1 >= 0x1000) {
            var_r1 = 0x1000;
            var_r3 = 0;
        }
    } else {
        var_r1 = arg0->unk_06 - temp_r2;
        if (var_r1 < 0x100) {
            var_r1 = 0;
            var_r3 = 0;
        }
    }
    arg0->unk_06 = (u16) var_r1;
    arg0->unk_00 = var_r3;
}
