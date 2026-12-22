/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();             /* extern */
extern M2C_UNK data_02178978;

void func_0204abbc(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02178978, arg0);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(temp_r0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
}
