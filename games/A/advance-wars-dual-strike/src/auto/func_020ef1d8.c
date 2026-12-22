/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();             /* extern */
extern M2C_UNK data_021867dc;

void func_020ef1d8(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_02024000(&data_021867dc, arg0);
    M2C_FIELD(temp_r0, s16 *, 0x4C) = (s16) M2C_FIELD(arg0, u8 *, 0x48);
    M2C_FIELD(temp_r0, s16 *, 0x4E) = (s16) M2C_FIELD(arg0, u8 *, 0x49);
}
