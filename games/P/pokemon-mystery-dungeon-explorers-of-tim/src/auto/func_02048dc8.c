#include "m2c.h"

M2C_UNK func_02048d7c();                            /* extern */
extern M2C_UNK data_020a92b0;

void func_02048dc8(void) {
    M2C_FIELD(&data_020a92b0, s16 *, 2) = 0x227;
    M2C_FIELD(&data_020a92b0, s16 *, 0) = 0;
    func_02048d7c();
}
