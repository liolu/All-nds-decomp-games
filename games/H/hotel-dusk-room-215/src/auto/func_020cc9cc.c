/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020c0a84();                                /* extern */
extern M2C_UNK data_021fbf6c;

void func_020cc9cc(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021fbf6c, 0x05000001);
    M2C_FIELD(&data_021fbf6c, s16 *, 2) = func_020c0a84();
}
