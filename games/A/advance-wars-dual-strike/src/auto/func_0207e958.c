/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_0217d878;

void func_0207e958(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02024054(&data_0217d878, 4);
    if (arg0 == 4) {
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0x4E;
        M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((arg0 * 0x28) + 3);
        M2C_FIELD(temp_r0, s32 *, 0x34) = 0x63;
        M2C_FIELD(temp_r0, s32 *, 0x38) = 0x19;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 6;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((arg0 * 0x28) + 3);
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0xF3;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0x19;
}
