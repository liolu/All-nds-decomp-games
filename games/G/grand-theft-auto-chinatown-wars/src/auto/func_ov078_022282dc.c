/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov078_02228358();
void func_020a3818();
void func_020abe24();
void func_020abdb8();
void func_020a72ac();
void func_02016c80();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222fef0;
extern M2C_UNK data_ov078_02230364;
extern M2C_UNK data_ov078_02232340;

void func_ov078_022282dc(s32 arg0) {
    s32 sp4[3];
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    sp0 = arg0;
    func_020af454(arg0);
    func_ov078_02228358(&data_ov078_02232340);
    func_020a3818(sp4, &data_ov078_02230364);
    func_020abe24(&data_021ec67c, sp4, 1, 1);
    func_020abdb8(&data_021ec67c, M2C_FIELD(&data_ov078_0222fef0, s32 *, 0x34));
    func_020a72ac(sp0 + 0x38, 0);
    var_r6 = 0;
    var_r4 = sp0 + 0x58;
    var_r5 = sp0 + 0x40;
    do {
        func_020a72ac(var_r4, 0);
        func_020a72ac(var_r5, 0);
        var_r6 += 1;
        var_r4 += 8;
        var_r5 += 8;
    } while (var_r6 < 3);
    temp_r0 = sp0 + 0x84;
    sp0     = temp_r0;
    func_02016c80(temp_r0);
}
