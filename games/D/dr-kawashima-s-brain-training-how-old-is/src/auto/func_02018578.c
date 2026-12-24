/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02004f50();                                /* extern */
extern M2C_UNK data_020da0f4;

void func_02018578(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020da0f4, 0x05000001);
    M2C_FIELD(&data_020da0f4, s16 *, 2) = func_02004f50();
}
