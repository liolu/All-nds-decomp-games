#include "m2c.h"

M2C_UNK func_020c565c();                     /* extern */
s32 func_020ede4c();                                /* extern */
s32 func_020f1100();                                /* extern */
M2C_UNK func_020f1438();                            /* extern */
M2C_UNK func_020f1454();                            /* extern */
extern M2C_UNK data_0227e4b4;

void func_020f697c(void) {
    if (M2C_FIELD(&data_0227e4b4, void **, 4) == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_0227e4b4, void **, 4), u16 *, 4) == 1) {
        if (M2C_FIELD(M2C_FIELD(&data_0227e4b4, void **, 4), s32 *, 0x10) == 1) {
            func_020f1438();
            do {

            } while ((u32) (func_020f1100() - 2) > 2U);
            func_020f1454();
        }
        M2C_FIELD(&data_0227e4b4, void **, 4) = NULL;
        return;
    }
    if (func_020ede4c() == 0) {
        do {
            func_020c565c(0xA);
        } while (func_020ede4c() == 0);
    }
    M2C_FIELD(&data_0227e4b4, void **, 4) = NULL;
}
