/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003a61_unk();                         /* extern */
M2C_UNK func_020149a8();               /* extern */
M2C_UNK func_02014db0();               /* extern */
extern void *data_020b62a0;
extern s32 data_020c1764;

void func_02014ff4(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r4;

    if (func_02003a61_unk(data_020c1764) == 0) {
        temp_r4 = M2C_FIELD(data_020b62a0, s32 *, 4);
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            sp4 = temp_r4;
            func_020149a8(arg0, &sp4);
            sp0 = temp_r4;
            func_02014db0(arg0, &sp0);
        }
    }
}
