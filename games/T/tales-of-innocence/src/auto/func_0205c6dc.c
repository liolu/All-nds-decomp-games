/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10(); /* extern */
M2C_UNK func_0204678c();         /* extern */
M2C_UNK func_0205bddc();                         /* extern */
s32 func_0205ce54();                                /* extern */
M2C_UNK func_0206c410();                         /* extern */
extern M2C_UNK data_02106460;
extern M2C_UNK data_021118a8;

void func_0205c6dc(void) {
    s32 temp_r4;

    if (func_0205ce54() & 1) {
        func_02011b48();
        func_0201171c(func_02011b50(), M2C_FIELD(&data_021118a8, s32 *, 8));
        M2C_FIELD(&data_021118a8, s32 *, 8) = 0;
        func_02011b48();
        func_0201171c(func_02011b50(), M2C_FIELD(&data_021118a8, s32 *, 4));
        M2C_FIELD(&data_021118a8, s32 *, 4) = 0;
        temp_r4                             = M2C_FIELD(&data_021118a8, s32 *, 0xC);
        if (temp_r4 != 0) {
            func_0205bddc(temp_r4);
            func_0206c410(temp_r4);
        }
        M2C_FIELD(&data_021118a8, s32 *, 0xC) = 0;
        func_0204678c(0, &data_02106460, 0x600);
        func_02011b48();
        func_02011d10(func_02011b80(), 9, &data_02106460, 0, 0x600);
    }
}
