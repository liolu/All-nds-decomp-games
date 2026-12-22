/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02185924;
extern M2C_UNK data_02185954;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_020dbccc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;
    void *temp_r0_2;

    if (data_027e027c == data_027e0288) {
        temp_r0                         = func_02024054(&data_02185954, arg2);
        M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
        return;
    }
    temp_r0_2                         = func_02024054(&data_02185924, arg2);
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0_2, s32 *, 0x30) = arg1;
}
