/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02186ecc;

void func_020f4370(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (func_02023d00(&data_02186ecc) != 0) {
        return;
    }
    temp_r0                         = func_02024054(&data_02186ecc, 3);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
}
