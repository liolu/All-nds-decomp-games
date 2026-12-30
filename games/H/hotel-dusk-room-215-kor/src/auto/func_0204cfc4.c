#include "m2c.h"

s32 func_02004ec8();
M2C_UNK func_0209bc70();
M2C_UNK func_0209bc80();
M2C_UNK func_0209bc84();
s32 func_0209bc90();
M2C_UNK func_0209bd58();
M2C_UNK func_0209bd64();
M2C_UNK func_0209bd68();
int func_0209bd70();
M2C_UNK func_0209be2c();
M2C_UNK func_020d066c();
M2C_UNK func_020d0878();
s32 func_020d09c0();
extern M2C_UNK data_020f42a0;
extern M2C_UNK data_020f42b0;
extern M2C_UNK data_020f42bc;
extern M2C_UNK data_020f42c0;
extern M2C_UNK data_020f42c4;
extern M2C_UNK data_020fde48;
void func_0204cfc4(unsigned long arg0, M2C_UNK arg1) {
    s32 sp74[32];
    s32 sp34[16];
    s32 sp14[8];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 *var_r8;
    s32 var_r9;
    func_0209bc70(spC);
    func_0209bd58(sp8);
    func_0209bc84(spC, arg1);
    *((s32 *) (((s8 *) (&data_020fde48)) + 0x50)) = 0x12F;
loop_1:
    if (func_0209bc90(spC, sp74) >= 0) {
        func_0209bd68(sp8, sp74);
        if ((func_0209bd70(sp8, sp34) >= 0) && (func_020d09c0(sp34, &data_020f42a0) == 0)) {
            *((s32 *) sp4) = -1;
            *((s32 *) sp0) = 0;
        loop_5:
            if (func_0209bc90(spC, sp74) >= 0) {
                func_0209bd68(sp8, sp74);
                func_0209bd70(sp8, sp34);
                if (func_020d09c0(sp34, &data_020f42b0) != 0) {
                    if (func_020d09c0(sp34, &data_020f42bc) == 0) {
                        func_0209be2c(sp8, sp4, 1);
                    } else if (func_020d09c0(sp34, &data_020f42c0) == 0) {
                        func_0209be2c(sp8, sp0, 1);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF24)) = *((s32 *) sp4);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF28)) = *((s32 *) sp0);
                        if ((*((s32 *) sp0)) == 0) {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) = 0;
                        } else {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) =
                                func_02004ec8((*((s32 *) sp0)) * 0x34);
                            var_r9 = 0;
                            var_r8 = *((s32 **) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C));
                            if ((*((s32 *) sp0)) > 0) {
                                do {
                                    func_0209bc90(spC, sp74);
                                    func_0209bd68(sp8, sp74);
                                    func_0209be2c(sp8, var_r8, 1);
                                    func_0209bd70(sp8, ((s8 *) var_r8) + 4);
                                    func_0209bd70(sp8, sp14);
                                    func_020d066c(sp14, &data_020f42c4, var_r9);
                                    func_020d0878(((s8 *) var_r8) + 0x14, sp14);
                                    var_r9 += 1;
                                    var_r8 = (s32 *) (0x34 + ((s8 *) var_r8));
                                } while (var_r9 < (*((s32 *) sp0)));
                            }
                        }
                    }
                    goto loop_5;
                }
            }
        }
        goto loop_1;
    }

    func_0209bd64(sp8);
    func_0209bc80(spC);
}
