/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02026f08();                                /* extern */
extern M2C_UNK data_0205f4cc;
extern M2C_UNK data_0205f4d0;

void func_02018a88(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0205f4d0, 0x05000001);
    M2C_FIELD(&data_0205f4cc, s16 *, 6) = func_02026f08();
}
