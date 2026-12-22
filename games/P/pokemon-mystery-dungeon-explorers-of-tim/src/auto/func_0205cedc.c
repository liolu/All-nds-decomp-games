#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
extern M2C_UNK data_020a93bc;

void func_0205cedc(void) {
    func_02001150(M2C_FIELD(&data_020a93bc, s32 *, 4));
    M2C_FIELD(&data_020a93bc, s32 *, 4) = 0;
}
