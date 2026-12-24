/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02067760();
s32 func_0206763c();
s32 func_020516a0();
s32 func_020061bc();
void func_02051644();
M2C_UNK func_0204d720();       /* extern */
M2C_UNK func_0204d8a0();       /* extern */
extern M2C_UNK data_020cc560;
extern M2C_UNK data_020cc584;
extern M2C_UNK data_020cc5a8;
extern M2C_UNK data_020cc5cc;
extern M2C_UNK data_020cc5f0;
extern M2C_UNK data_020cc614;
extern M2C_UNK data_020cc638;
extern M2C_UNK data_020cc660;
extern M2C_UNK data_020cc684;
extern M2C_UNK data_020cc6a8;
extern M2C_UNK data_020cc6cc;
extern M2C_UNK data_020cc6f0;
extern M2C_UNK data_020cc714;
extern M2C_UNK data_020cc738;
extern M2C_UNK data_020cc75c;
extern M2C_UNK data_020cc784;
extern M2C_UNK func_02003f6c;
extern M2C_UNK func_02003fcc;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_0200414c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d6bc;
extern M2C_UNK func_0204d780;
extern M2C_UNK func_0204d83c;
extern M2C_UNK func_0204d94c;

void func_0203866c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_lr;
    s32 var_ip;
    s32 var_r3;

    func_02067760(&data_020cc560, &func_0200414c, 0, 0, 0);
    func_02067760(&data_020cc584, &func_0204d94c, 0, 0, 0);
    func_02067760(&data_020cc5a8, &func_02003fcc, 0, 0, 0);
    func_02067760(&data_020cc5cc, &func_0204d83c, 0, 0, 0);
    func_02067760(&data_020cc5f0, &func_02004730, 0, 0, 0);
    func_02067760(&data_020cc614, &func_02004504, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cc638, -1), &func_02004504, 0, 0x6000, 0);
    func_02067760(&data_020cc660, &func_02004670, 0, 0, 0);
    func_02067760(&data_020cc684, &func_020040ec, 0, 0, 0);
    func_02067760(&data_020cc6a8, &func_0204d780, 0, 0, 0);
    func_02067760(&data_020cc6cc, &func_02003f6c, 0, 0, 0);
    func_02067760(&data_020cc6f0, &func_0204d6bc, 0, 0, 0);
    func_02067760(&data_020cc714, &func_020046d0, 0, 0, 0);
    func_02067760(&data_020cc738, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cc75c, -1), &func_020044ac, 0, 0x6000, 0);
    func_02067760(&data_020cc784, &func_02004610, 0, 0, 0);
    temp_r4 = func_020516a0(0x800);
    var_lr  = 0;
    var_r3  = 0;
    do {
        var_ip = 0;
        do {
            temp_r0 = var_ip + var_r3;
            var_ip += 1;
            *(s16 *) ((s8 *) temp_r4 + (temp_r0 * 2)) = temp_r0 | 0x4000;
        } while (var_ip < 0x20);
        var_lr += 1;
        var_r3 += 0x20;
    } while (var_lr < 0x20);
    func_020061bc(temp_r4, 0x800);
    func_0204d8a0(temp_r4, 0, 0x800);
    func_0204d720(temp_r4, 0, 0x800);
    func_02051644(temp_r4);
}
