/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0x4];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

M2C_UNK func_020e8798(s32, s32);                    /* extern */

void func_020e73a8(Obj *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    Unk1 *temp_r1;

    var_r2 = arg2;
    if (arg0 == NULL) {
        return;
    }
    if (arg1 >= (s32) arg0->unk_02) {
        return;
    }
    if (var_r2 >= 0xF) {
        var_r2 = 0xF;
    }
    if (var_r2 <= -0xF) {
        var_r2 = -0xF;
    }
    temp_r1         = (Unk1 *) ((u8 *) arg0 + (arg1 * 4));
    temp_r1->unk_40 = var_r2;
    func_020e8798(temp_r1->unk_48, temp_r1->unk_40);
}
