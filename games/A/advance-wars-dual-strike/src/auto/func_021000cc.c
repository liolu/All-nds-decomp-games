/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02188214;

void func_021000cc(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02188214, 3);
    M2C_FIELD(temp_r0, s32 *, 0x54) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg2;
}
