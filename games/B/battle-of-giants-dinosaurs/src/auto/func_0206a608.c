/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b77f4;

void func_0206a608(void *arg0, s32 *arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) >= 4U) {
        func_0202eec8(&data_020af5d4, &data_020b77f4);
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x18) * 4)), s32 *, 4) = (s32) *arg1;
    M2C_FIELD(arg0, u32 *, 0x18)                                     = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
}
