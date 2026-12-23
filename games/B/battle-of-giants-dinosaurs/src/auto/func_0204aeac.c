/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020406b8();            /* extern */
M2C_UNK func_0204b1cc();                         /* extern */
M2C_UNK func_0204b278();                         /* extern */
extern M2C_UNK data_020c6240;

void func_0204aeac(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg1 * 0x590;
    if (M2C_FIELD(arg0, u16 *, 0x48) != M2C_FIELD((M2C_FIELD(&data_020c6240, s32 *, 0xC) + temp_r4), u16 *, 0x518)) {
        func_0204b278(arg1);
        func_020406b8(arg0, M2C_FIELD(&data_020c6240, s32 *, 0xC) + 0x4D0 + temp_r4, 0xC0);
        func_0204b1cc(arg1);
    }
}
