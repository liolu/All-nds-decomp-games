/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021253d8();                             /* extern */
s32 func_021255d0();                       /* extern */
extern void *data_02170a10;
extern M2C_UNK data_02170a48;
extern M2C_UNK data_021f37cc;

s32 func_02125260(void) {
    s32 temp_r0;

    temp_r0 = func_021253d8(M2C_FIELD(data_02170a10, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_021f37cc, s32 *, 0xC) = func_021255d0(&data_02170a48);
    }
    return temp_r0;
}
