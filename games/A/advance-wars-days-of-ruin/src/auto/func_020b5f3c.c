#include "m2c.h"

void *func_01ffa42c();            /* extern */
M2C_UNK func_02068c50();           /* extern */
extern M2C_UNK data_02128b04;
extern M2C_UNK data_02128e8c;

void func_020b5f3c(s16 arg0, s16 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0                         = func_01ffa42c(&data_02128b04, arg2);
    M2C_FIELD(temp_r0, s16 *, 0x44) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x46) = arg1;
    func_02068c50(temp_r0 + 0x34, &data_02128e8c);
}
