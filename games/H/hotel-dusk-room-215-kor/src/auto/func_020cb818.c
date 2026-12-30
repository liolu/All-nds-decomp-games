#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020c1670();                                /* extern */
extern M2C_UNK data_021fca48;
extern M2C_UNK data_021fca4c;

void func_020cb818(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021fca4c, 0x05000001);
    M2C_FIELD(&data_021fca48, s16 *, 6) = func_020c1670();
}
