/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054668();
void func_02054254();
void func_020512e0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(arg0, u8 *, 0x144) == 0) {
        if (temp_r0 != 0) {
            func_02054668(temp_r0);
        }
        func_02054668((s32) (arg0 + 0xC));
        return;
    }
    func_02054254((s32) (arg0 + 0xAC));
}
