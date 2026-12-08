/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020021f0();                            /* extern */
s32 func_02093480(s32);                             /* extern */
M2C_UNK func_020c1148();                            /* extern */
M2C_UNK func_020c3c24(M2C_UNK *);                   /* extern */
extern M2C_UNK data_ov006_02166b28;

void func_ov006_0215bd54(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x15555555U) {
        func_020021f0();
    }
    temp_r0 = func_02093480(arg1 * 0xC);
    if (temp_r0 == 0) {
        func_020c3c24(&data_ov006_02166b28);
        func_020c1148();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
