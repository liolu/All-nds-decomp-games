/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02004948();                      /* extern */
M2C_UNK func_0200827c();                      /* extern */
M2C_UNK func_0200bc1c();                      /* extern */
M2C_UNK func_0200bde0();                      /* extern */
extern M2C_UNK data_021716a0;
extern M2C_UNK data_02171860;

void func_02007ac4(s32 arg0, void *arg1, s32 arg2) {
    u8 temp_r1;
    void *var_r0;
    void *var_r0_2;
    void *var_r4;
    void *var_r4_2;

    if (arg1 != NULL) {
        temp_r1 = M2C_FIELD(arg1, u8 *, 0x14);
        if (arg2 != 0) {
            if (temp_r1 == 1) {
                var_r0 = M2C_FIELD(arg1, void **, 0x2C);
            } else {
                var_r0 = NULL;
            }
            if (var_r0 != NULL) {
                if (temp_r1 == 1) {
                    var_r4 = M2C_FIELD(arg1, void **, 0x2C);
                } else {
                    var_r4 = NULL;
                }
                if (var_r4 != NULL) {
                    func_0200bc1c(var_r4);
                    func_02004948(var_r4);
                }
            } else {
                goto block_11;
            }
        } else {
        block_11:
            if (arg2 != 0) {
                if (temp_r1 == 2) {
                    var_r0_2 = M2C_FIELD(arg1, void **, 0x2C);
                } else if (temp_r1 == 3) {
                    var_r0_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), void **, 0xC);
                } else {
                    var_r0_2 = NULL;
                }
                if (var_r0_2 != NULL) {
                    if (temp_r1 == 2) {
                        var_r4_2 = M2C_FIELD(arg1, void **, 0x2C);
                    } else if (temp_r1 == 3) {
                        var_r4_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), void **, 0xC);
                    } else {
                        var_r4_2 = NULL;
                    }
                    if (var_r4_2 != NULL) {
                        func_0200827c(var_r4_2 + 0x1C);
                        if (M2C_FIELD(var_r4_2, u8 *, 0xE) != 0) {
                            func_02001498(&data_02171860, M2C_FIELD(var_r4_2, s32 *, 8));
                        }
                        func_02001870(var_r4_2);
                    }
                }
            }
        }
        if (arg1 != NULL) {
            func_0200bde0(arg1);
            M2C_FIELD(arg1, void **, 0)              = (void *) M2C_FIELD(&data_021716a0, void **, 0x2C);
            M2C_FIELD(&data_021716a0, void **, 0x2C) = arg1;
            M2C_FIELD(&data_021716a0, u16 *, 0x30)   = (u16) (M2C_FIELD(&data_021716a0, u16 *, 0x30) + 1);
        }
    }
}
