/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0211075c();                                /* extern */
extern M2C_UNK data_022db574;

void func_021227ac(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022db574, 0x05000001);
    M2C_FIELD(&data_022db574, s16 *, 2) = func_0211075c();
}
