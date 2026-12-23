/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201f110();                    /* extern */
M2C_UNK func_02024d70();                         /* extern */
M2C_UNK func_020336cc();                            /* extern */
s32 func_0203be8c();                                /* extern */
M2C_UNK func_0206c410();                         /* extern */
extern M2C_UNK data_02106a74;

void func_0203ba04(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    if (func_0203be8c() & 1) {
        temp_r4 = M2C_FIELD(&data_02106a74, s32 *, 0);
        if (temp_r4 != 0) {
            func_02011b48();
            func_0201171c(func_02011b50(), temp_r4);
            M2C_FIELD(&data_02106a74, s32 *, 0) = 0;
        }
        temp_r4_2 = M2C_FIELD(&data_02106a74, s32 *, 8);
        if (temp_r4_2 != 0) {
            func_02011b48();
            func_0201171c(func_02011b50(), temp_r4_2);
            M2C_FIELD(&data_02106a74, s32 *, 8) = 0;
        }
        func_02011b48();
        func_02011b74();
        func_0201f110(func_02013fb8(), M2C_FIELD(&data_02106a74, s32 *, 4));
        temp_r4_3 = M2C_FIELD(&data_02106a74, s32 *, 0x1C);
        if (temp_r4_3 != 0) {
            if (temp_r4_3 != 0) {
                func_02024d70(temp_r4_3);
                func_0206c410(temp_r4_3);
            }
            M2C_FIELD(&data_02106a74, s32 *, 0x1C) = 0;
        }
        if (M2C_FIELD(&data_02106a74, s32 *, 0x10) != 0) {
            func_020336cc();
            func_0206c410(M2C_FIELD(&data_02106a74, s32 *, 0x10));
            M2C_FIELD(&data_02106a74, s32 *, 0x10) = 0;
        }
        M2C_FIELD(&data_02106a74, s32 *, 0xC) = 0;
    }
}
