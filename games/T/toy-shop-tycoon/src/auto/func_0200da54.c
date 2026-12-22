#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02004db0();                                /* extern */
extern M2C_UNK data_02084468;
extern M2C_UNK data_0208446c;

void func_0200da54(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0208446c, 0x05000001);
    M2C_FIELD(&data_02084468, s16 *, 6) = func_02004db0();
}
