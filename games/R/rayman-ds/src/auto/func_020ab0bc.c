/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020a5ec4();                                /* extern */
extern M2C_UNK data_020e34a8;

void func_020ab0bc(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020e34a8, 0x05000001);
    M2C_FIELD(&data_020e34a8, s16 *, 2) = func_020a5ec4();
}
