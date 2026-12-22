/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();             /* extern */
extern M2C_UNK data_02178604;

void func_020497dc(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02178604, arg0);
    M2C_FIELD(temp_r0, s16 *, 0x64) = (s16) M2C_FIELD(arg0, s16 *, 0x64);
    M2C_FIELD(temp_r0, s16 *, 0x66) = (s16) M2C_FIELD(arg0, s16 *, 0x66);
    M2C_FIELD(temp_r0, s16 *, 0x68) = (s16) M2C_FIELD(arg0, s16 *, 0x68);
    M2C_FIELD(temp_r0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(temp_r0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
}
