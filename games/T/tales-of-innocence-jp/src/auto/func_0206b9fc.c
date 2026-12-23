/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_020385f0();               /* extern */

void func_0206b9fc(void *arg0) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x650) != 0) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 4, (((M2C_FIELD(arg0, s32 *, 0x670) * 2) + 4) * 8) - 2);
        func_020385f0(M2C_FIELD(arg0, s32 *, 0x630), 0x88, (((M2C_FIELD(arg0, s32 *, 0x670) * 2) + 4) * 8) + 1);
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x670);
        func_020385f0(M2C_FIELD(arg0, s32 *, 0x634),
                      M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x66C) + temp_r2) * 4)), s32 *, 0x638) + 0x88,
                      (((temp_r2 * 2) + 4) * 8) + 1);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x670) == 0) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 4, 0x96);
        return;
    }
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 4, 0xA6);
}
