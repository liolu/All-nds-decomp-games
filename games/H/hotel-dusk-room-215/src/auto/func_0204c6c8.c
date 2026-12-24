#include "m2c.h"

s32 func_02004ef0();
M2C_UNK func_0209a1c8();
M2C_UNK func_0209a1d8();
M2C_UNK func_0209a1dc();
s32 func_0209a1e8();
M2C_UNK func_0209a2b0();
M2C_UNK func_0209a2bc();
M2C_UNK func_0209a2c0();
int func_0209a2c8();
M2C_UNK func_0209a384();
M2C_UNK func_020d0218();
M2C_UNK func_020d0424();
s32 func_020d056c();
extern M2C_UNK data_020f3ddc;
extern M2C_UNK data_020f3dec;
extern M2C_UNK data_020f3df8;
extern M2C_UNK data_020f3dfc;
extern M2C_UNK data_020f3e00;
extern M2C_UNK data_020fda08;
void func_0204c6c8(unsigned long arg0, M2C_UNK arg1) {
    s32 sp74[32];
    s32 sp34[16];
    s32 sp14[8];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 *var_r8;
    s32 var_r9;
    func_0209a1c8(spC);
    func_0209a2b0(sp8);
    func_0209a1dc(spC, arg1);
    *((s32 *) (((s8 *) (&data_020fda08)) + 0x50)) = 0x12F;
loop_1:
    if (func_0209a1e8(spC, sp74) >= 0) {
        func_0209a2c0(sp8, sp74);
        if ((func_0209a2c8(sp8, sp34) >= 0) && (func_020d056c(sp34, &data_020f3ddc) == 0)) {
            *((s32 *) sp4) = -1;
            *((s32 *) sp0) = 0;
        loop_5:
            if (func_0209a1e8(spC, sp74) >= 0) {
                func_0209a2c0(sp8, sp74);
                func_0209a2c8(sp8, sp34);
                if (func_020d056c(sp34, &data_020f3dec) != 0) {
                    if (func_020d056c(sp34, &data_020f3df8) == 0) {
                        func_0209a384(sp8, sp4, 1);
                    } else if (func_020d056c(sp34, &data_020f3dfc) == 0) {
                        func_0209a384(sp8, sp0, 1);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF24)) = *((s32 *) sp4);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF28)) = *((s32 *) sp0);
                        if ((*((s32 *) sp0)) == 0) {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) = 0;
                        } else {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) =
                                func_02004ef0((*((s32 *) sp0)) * 0x34);
                            var_r9 = 0;
                            var_r8 = *((s32 **) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C));
                            if ((*((s32 *) sp0)) > 0) {
                                do {
                                    func_0209a1e8(spC, sp74);
                                    func_0209a2c0(sp8, sp74);
                                    func_0209a384(sp8, var_r8, 1);
                                    func_0209a2c8(sp8, ((s8 *) var_r8) + 4);
                                    func_0209a2c8(sp8, sp14);
                                    func_020d0218(sp14, &data_020f3e00, var_r9);
                                    func_020d0424(((s8 *) var_r8) + 0x14, sp14);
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

    func_0209a2bc(sp8);
    func_0209a1d8(spC);
}
