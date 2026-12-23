/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205c200();                                /* extern */
s32 func_0205e688();                                /* extern */
M2C_UNK func_0205e8a8();                            /* extern */
M2C_UNK func_0205e8bc();                            /* extern */
M2C_UNK func_02093e1c();                         /* extern */
extern M2C_UNK data_020c4318;

void func_0206271c(void) {
    if (M2C_FIELD(&data_020c4318, void **, 4) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), u16 *, 4) == 1) {
            if (M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), s32 *, 0x10) == 1) {
                func_0205e8a8();
                do {

                } while ((u32) (func_0205e688() - 2) > 2U);
                func_0205e8bc();
            }
            M2C_FIELD(&data_020c4318, void **, 4) = NULL;
            return;
        }
        if (func_0205c200() == 0) {
            do {
                func_02093e1c(0xA);
            } while (func_0205c200() == 0);
        }
        M2C_FIELD(&data_020c4318, void **, 4) = NULL;
    }
}
