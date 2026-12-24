#include "m2c.h"

M2C_UNK func_0200bb68(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0200ebe8();                            /* extern */
s32 func_0201e424();                                /* extern */
M2C_UNK func_0201e434();                            /* extern */
M2C_UNK func_0201e55c();                            /* extern */
M2C_UNK func_0201f404();                            /* extern */
extern M2C_UNK data_020eb2b0;

s32 func_0201f894(void) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_020eb2b0, s32 *, 0x20) == 1) {
        return 0;
    }
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        if ((M2C_FIELD(&data_020eb2b0, s32 *, 4) == 0) && (M2C_FIELD(&data_020eb2b0, s32 *, 0xC) == 0)) {
            M2C_FIELD(&data_020eb2b0, s32 *, 0xC) = (s32) M2C_FIELD(&data_020eb2b0, s32 *, 0x10);
            M2C_FIELD(&data_020eb2b0, s32 *, 0)   = 0;
            var_r4                                = 1;
        }
        if (M2C_FIELD(&data_020eb2b0, s32 *, 0xC) != 0) {
            temp_r1                               = M2C_FIELD(&data_020eb2b0, s32 *, 0xC) - 1;
            M2C_FIELD(&data_020eb2b0, s32 *, 0xC) = temp_r1;
            if (temp_r1 == 0) {
                M2C_FIELD(&data_020eb2b0, s32 *, 4) = 1;
                M2C_FIELD(&data_020eb2b0, s32 *, 0) = 1;
            }
        }
        if (M2C_FIELD(&data_020eb2b0, s32 *, 4) == 1) {
            if (M2C_FIELD(&data_020eb2b0, s32 *, 0x14) == 1) {
                func_0201e434();
                func_0201e55c();
                do {

                } while (func_0201e424() != 1);
                func_0201f404();
                M2C_FIELD(&data_020eb2b0, s32 *, 0x14) = 0;
                func_0200bb68(0xC, 0, 0);
            } else if (M2C_FIELD(&data_020eb2b0, s32 *, 0x18) == 1) {
                func_0200ebe8();
                M2C_FIELD(&data_020eb2b0, s32 *, 0x18) = 0;
                func_0200bb68(0xC, 0, 0);
            } else if (M2C_FIELD(&data_020eb2b0, s32 *, 0x1C) == 1) {
                if (M2C_FIELD(&data_020eb2b0, M2C_UNK(**)(), 0x28) != NULL) {
                    M2C_FIELD(&data_020eb2b0, M2C_UNK(**)(), 0x28)();
                    M2C_FIELD(&data_020eb2b0, M2C_UNK(**)(), 0x28) = NULL;
                }
                M2C_FIELD(&data_020eb2b0, s32 *, 0x1C) = 0;
                func_0200bb68(0xC, 0, 0);
            } else {
                func_0200bb68(0xC, 0, 0);
            }
        }
    } else {
        M2C_FIELD(&data_020eb2b0, s32 *, 8) = 0;
        if (M2C_FIELD(&data_020eb2b0, s32 *, 4) == 1) {
            M2C_FIELD(&data_020eb2b0, s32 *, 8) = 1;
            M2C_FIELD(&data_020eb2b0, s32 *, 0) = 2;
            if (M2C_FIELD(&data_020eb2b0, M2C_UNK(**)(), 0x2C) != NULL) {
                M2C_FIELD(&data_020eb2b0, M2C_UNK(**)(), 0x2C)();
                M2C_FIELD(&data_020eb2b0, M2C_UNK(**)(), 0x2C) = NULL;
            }
            M2C_FIELD(&data_020eb2b0, s32 *, 0x24) = 0x28;
        } else {
            M2C_FIELD(&data_020eb2b0, s32 *, 0) = 3;
        }
        M2C_FIELD(&data_020eb2b0, s32 *, 4)   = 0;
        M2C_FIELD(&data_020eb2b0, s32 *, 0xC) = 0;
        if (M2C_FIELD(&data_020eb2b0, s32 *, 0x24) != 0) {
            M2C_FIELD(&data_020eb2b0, s32 *, 0x24) = (s32) (M2C_FIELD(&data_020eb2b0, s32 *, 0x24) - 1);
        }
    }
    if (var_r4 == 1) {
        return 1;
    }
    return 0;
}
