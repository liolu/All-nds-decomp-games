/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02093614();                                /* extern */
extern M2C_UNK data_020c8988;
extern M2C_UNK data_020c898c;

void func_0208db04(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020c898c, 0x05000001);
    M2C_FIELD(&data_020c8988, s16 *, 6) = func_02093614();
}
