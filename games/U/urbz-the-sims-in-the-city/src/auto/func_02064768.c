/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                  /* extern */
M2C_UNK func_02064094();                   /* extern */
void *func_020644fc();                   /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_021421a0;

void *func_02064768(s8 arg0) {
    void *temp_r0;

    temp_r0 = func_020644fc(arg0, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 0x10A) = 0x3CU;
        func_02000e20(temp_r0, M2C_FIELD(temp_r0, u8 *, 0x10A));
        M2C_FIELD(temp_r0, s16 *, 0x10E) = 0xE10;
        func_02064094(&data_021421a0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x114)  = &data_021421a0;
        M2C_FIELD(&data_02141120, s8 *, 0xAEF) = arg0;
    }
    return temp_r0;
}
