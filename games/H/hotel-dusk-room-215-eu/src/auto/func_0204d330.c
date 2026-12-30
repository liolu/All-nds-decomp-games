#include "m2c.h"

s32 func_02004f84();
M2C_UNK func_0209bd0c();
M2C_UNK func_0209bd1c();
M2C_UNK func_0209bd20();
s32 func_0209bd2c();
M2C_UNK func_0209bdf4();
M2C_UNK func_0209be00();
M2C_UNK func_0209be04();
int func_0209be0c();
M2C_UNK func_0209bec8();
M2C_UNK func_020d23c0();
M2C_UNK func_020d25cc();
s32 func_020d2714();
extern M2C_UNK data_020f6500;
extern M2C_UNK data_020f6510;
extern M2C_UNK data_020f651c;
extern M2C_UNK data_020f6520;
extern M2C_UNK data_020f6524;
extern M2C_UNK data_02100ee8;
void func_0204d330(unsigned long arg0, M2C_UNK arg1) {
    s32 sp74[32];
    s32 sp34[16];
    s32 sp14[8];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 *var_r8;
    s32 var_r9;
    func_0209bd0c(spC);
    func_0209bdf4(sp8);
    func_0209bd20(spC, arg1);
    *((s32 *) (((s8 *) (&data_02100ee8)) + 0x50)) = 0x12F;
loop_1:
    if (func_0209bd2c(spC, sp74) >= 0) {
        func_0209be04(sp8, sp74);
        if ((func_0209be0c(sp8, sp34) >= 0) && (func_020d2714(sp34, &data_020f6500) == 0)) {
            *((s32 *) sp4) = -1;
            *((s32 *) sp0) = 0;
        loop_5:
            if (func_0209bd2c(spC, sp74) >= 0) {
                func_0209be04(sp8, sp74);
                func_0209be0c(sp8, sp34);
                if (func_020d2714(sp34, &data_020f6510) != 0) {
                    if (func_020d2714(sp34, &data_020f651c) == 0) {
                        func_0209bec8(sp8, sp4, 1);
                    } else if (func_020d2714(sp34, &data_020f6520) == 0) {
                        func_0209bec8(sp8, sp0, 1);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF24)) = *((s32 *) sp4);
                        *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF28)) = *((s32 *) sp0);
                        if ((*((s32 *) sp0)) == 0) {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) = 0;
                        } else {
                            *((s32 *) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C)) =
                                func_02004f84((*((s32 *) sp0)) * 0x34);
                            var_r9 = 0;
                            var_r8 = *((s32 **) (((s8 *) (((*((s32 *) sp4)) * 0xC) + arg0)) + 0xF2C));
                            if ((*((s32 *) sp0)) > 0) {
                                do {
                                    func_0209bd2c(spC, sp74);
                                    func_0209be04(sp8, sp74);
                                    func_0209bec8(sp8, var_r8, 1);
                                    func_0209be0c(sp8, ((s8 *) var_r8) + 4);
                                    func_0209be0c(sp8, sp14);
                                    func_020d23c0(sp14, &data_020f6524, var_r9);
                                    func_020d25cc(((s8 *) var_r8) + 0x14, sp14);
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

    func_0209be00(sp8);
    func_0209bd1c(spC);
}
