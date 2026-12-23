/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                 /* extern */
M2C_UNK func_0204aaa0();      /* extern */
M2C_UNK func_0204ad10();              /* extern */
M2C_UNK func_0204ca7c();                            /* extern */
M2C_UNK func_0204cc20();                    /* extern */
M2C_UNK func_0204cd48();                            /* extern */
extern M2C_UNK data_020cbd24;
extern M2C_UNK func_0204cc98;

void func_0204cb18(void *arg0) {
    M2C_UNK (*temp_r1_2)(void *);
    s32 (*temp_r3)(void *, s32);
    s32 var_r5;
    u16 temp_r1;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0204cc20(0xA);
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 5:
            temp_r3 = M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32(**)(void *, s32), 0x5F14);
            if (temp_r3 == NULL) {
                if (M2C_FIELD(arg0, s32 *, 0x3C) == M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5E4)) {
                    var_r5 = 1;
                } else {
                    var_r5 = 0;
                }
            } else {
                var_r5 = temp_r3(arg0, M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5E4));
            }
            temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), M2C_UNK(**)(void *), 0x5F10);
            if (temp_r1_2 != NULL) {
                temp_r1_2(arg0);
            }
            if (var_r5 != 0) {
                func_0203f6ac(M2C_FIELD(&data_020cbd24, void **, 4) + 0x4C0, 0xC0);
                func_0204aaa0(&func_0204cc98, M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(&data_020cbd24, void **, 4) + 0x4C0);
                func_0204ad10(&func_0204cc98, 1);
            }
        /* fallthrough */
        case 4:
            func_0204ad10(&func_0204cc98, 0);
            if (M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5EF8) != 0) {
                func_0204ca7c();
                return;
            }
            func_0204cd48();
            return;
        default:
            func_0204cc20(0xA, 1);
        /* fallthrough */
        case 3:
            return;
    }
}
