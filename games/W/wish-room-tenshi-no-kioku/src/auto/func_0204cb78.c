#include "m2c.h"

s32 func_02004ed8();
M2C_UNK func_0209a1d0();
M2C_UNK func_0209a1e0();
M2C_UNK func_0209a1e4();
s32 func_0209a1f0();
M2C_UNK func_0209a2b8();
M2C_UNK func_0209a2c4();
M2C_UNK func_0209a2c8();
int func_0209a2d0();
M2C_UNK func_0209a38c();
M2C_UNK func_020d0710();
s32 func_020d0858();
extern M2C_UNK data_020f3b10;
extern M2C_UNK data_020f3b20;
extern M2C_UNK data_020f3b2c;
extern M2C_UNK data_020f3b30;
extern M2C_UNK data_020f3b30;
extern M2C_UNK data_020fdf08;
void func_0204cb78(unsigned long arg0, M2C_UNK arg1) {
    s32 sp74[32];
    s32 sp34[16];
    s32 sp14[8];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 *var_r8;
    s32 var_r9;
    func_0209a1d0(spC);
    func_0209a2b8(sp8);
    func_0209a1e4(spC, arg1);
    *((s32 *) (((s8 *) (&data_020fdf08)) + 0x50)) = 0x12F;
loop_1:
    if (func_0209a1f0(spC, sp74) >= 0) {
        func_0209a2c8(sp8, sp74);
        if ((func_0209a2d0(sp8, sp34) >= 0) && (func_020d0858(sp34, &data_020f3b10) == 0)) {
            *((s32 *) sp4) = -1;
            *((s32 *) sp0) = 0;
        loop_5:
            if (func_0209a1f0(spC, sp74) >= 0) {
                func_0209a2c8(sp8, sp74);
                func_0209a2d0(sp8, sp34);
                if (func_020d0858(sp34, &data_020f3b20) != 0) {
                    if (func_020d0858(sp34, &data_020f3b2c) == 0) {
                        func_0209a38c(sp8, sp4, 1);
                    } else if (func_020d0858(sp34, &data_020f3b30) == 0) {
                        func_0209a38c(sp8, sp0, 1);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF24)) = *((s32 *) sp4);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF28)) = *((s32 *) sp0);
                        if ((*((s32 *) sp0)) == 0) {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) = 0;
                        } else {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) =
                                func_02004ed8((*((s32 *) sp0)) * 0x34);
                            var_r9 = 0;
                            var_r8 = *((s32 **) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C));
                            if ((*((s32 *) sp0)) > 0) {
                                do {
                                    func_0209a1f0(spC, sp74);
                                    func_0209a2c8(sp8, sp74);
                                    func_0209a38c(sp8, var_r8, 1);
                                    func_0209a2d0(sp8, ((s8 *) var_r8) + 4);
                                    func_0209a2d0(sp8, sp14);
                                    func_0209a2d0(sp8, ((s8 *) var_r8) + 0x14);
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

    func_0209a2c4(sp8);
    func_0209a1e0(spC);
}
