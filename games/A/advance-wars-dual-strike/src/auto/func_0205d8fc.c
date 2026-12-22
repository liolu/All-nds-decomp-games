/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02179c58;

void func_0205d8fc(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02179c58, 3);
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x2C) = (s16) (arg2 - 1);
}
