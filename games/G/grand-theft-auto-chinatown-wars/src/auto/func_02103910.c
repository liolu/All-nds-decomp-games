/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02100740();
void func_02103084();
s32 func_021103ec();
s32 func_02101fc8();
s32 func_021108f8();
s32 func_021103bc();
void func_02110440();
s32 func_02110374();
void func_02110464();
extern M2C_UNK data_021f2250;

void func_02103910(s32 arg0, void *arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x5C);
    if (temp_r1 != 0) {
        func_02100740(4, temp_r1, 0);
        M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_02103084();
        return;
    }
    sp0 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x14) > 0) {
        var_r6 = sp0;
        do {
            if (func_021103ec(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6) == 3) {
                var_r7 = 0;
                if ((s32) M2C_FIELD(arg1, s32 *, 4) > 0) {
                    var_r4 = 0;
                loop_9:
                    if (*(s32 *) ((s8 *) M2C_FIELD(arg1, s32 *, 8) + var_r4) ==
                        func_021108f8(func_02101fc8(),
                                      M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6)) {
                        if (func_021103bc(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6) == 0) {
                            M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s8 *, 0x1D) = 1;
                            func_02110440(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6, 1);
                        }
                    } else {
                        var_r7 += 1;
                        var_r4 += 0x1C;
                        if (var_r7 < (s32) M2C_FIELD(arg1, s32 *, 4)) {
                            goto loop_9;
                        }
                    }
                }
                if ((var_r7 == M2C_FIELD(arg1, s32 *, 4)) &&
                    (func_021103bc(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6) == 1)) {
                    M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s8 *, 0x1D) = 1;
                    func_02110440(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6, 0);
                }
                if (func_02110374(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6) != 0) {
                    func_02110464(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) + var_r6, 1);
                }
            }
            var_r6 += 0xC;
            temp_r0 = sp0 + 1;
            sp0     = temp_r0;
        } while (temp_r0 < (s32) M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x14));
    }
    func_02103084();
}
