#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02041db8();                                /* extern */
extern M2C_UNK data_0207f978;
extern M2C_UNK data_0207f97c;

void func_0205140c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0207f97c, 0x05000001);
    M2C_FIELD(&data_0207f978, s16 *, 6) = func_02041db8();
}
