/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02067760();
s32 func_0206763c();
s32 func_020516a0();
s32 func_020061bc();
void func_02051644();
M2C_UNK func_0204d8a0();       /* extern */
extern M2C_UNK data_020cc9f0;
extern M2C_UNK data_020cca14;
extern M2C_UNK data_020cca38;
extern M2C_UNK data_020cca5c;
extern M2C_UNK data_020cca80;
extern M2C_UNK data_020ccaa4;
extern M2C_UNK data_020ccac8;
extern M2C_UNK data_020ccaf0;
extern M2C_UNK func_02003fcc;
extern M2C_UNK func_0200414c;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004670;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d83c;
extern M2C_UNK func_0204d94c;

void func_02038b94(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_lr;
    s32 var_ip;
    s32 var_r3;

    func_02067760(&data_020cc9f0, &func_0200414c, 0, 0, 0);
    func_02067760(&data_020cca14, &func_0204d94c, 0, 0, 0);
    func_02067760(&data_020cca38, &func_02003fcc, 0, 0, 0);
    func_02067760(&data_020cca5c, &func_0204d83c, 0, 0, 0);
    func_02067760(&data_020cca80, &func_02004730, 0, 0, 0);
    func_02067760(&data_020ccaa4, &func_02004504, 0, 0, 0);
    func_02067760(func_0206763c(&data_020ccac8, -1), &func_02004504, 0, 0x6000, 0);
    func_02067760(&data_020ccaf0, &func_02004670, 0, 0, 0);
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
    func_02051644(temp_r4);
}
