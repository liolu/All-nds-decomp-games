/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e764();
s32 func_02019808();
void func_020380f0();
extern void *data_0210c0b0;
extern M2C_UNK func_02019c34;

void func_02036eb8(void) {
    s32 temp_r4;
    u16 temp_r0;

    temp_r4 = func_0202f368();
    func_0206e764();
    if (M2C_FIELD(temp_r4, s32 *, 0x24) & 2) {
        temp_r0 = M2C_FIELD(data_0210c0b0, u16 *, 0xC);
        if (temp_r0 != 0) {
            if ((u32) temp_r0 >= 0x14U) {
                M2C_FIELD(data_0210c0b0, u16 *, 0xC) = (u16) (temp_r0 - 0x14);
            } else {
                M2C_FIELD(data_0210c0b0, u16 *, 0xC) = 0U;
            }
            M2C_FIELD(data_0210c0b0, u16 *, 0xE) = (u16) M2C_FIELD(data_0210c0b0, u16 *, 0xC);
        }
    }
    if (func_02019808() != 3) {
        return;
    }
    func_020380f0(&func_02019c34);
    M2C_FIELD(temp_r4, s32 *, 0x10) = 1;
}
