/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020437fc();
void func_020ed924(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2 = arg0 + 0x30;
    if ((M2C_FIELD(arg1, s32 *, 0) != M2C_FIELD(arg0, s32 *, 0x30)) ||
        (M2C_FIELD(arg1, s32 *, 4) != M2C_FIELD(temp_r2, s32 *, 4)) ||
        (M2C_FIELD(arg1, s32 *, 8) != M2C_FIELD(temp_r2, s32 *, 8))) {
        M2C_FIELD(arg0, s32 *, 0x3D8) = (s32) (8 | M2C_FIELD(arg0, s32 *, 0x3D8));
    }
    func_020437fc((s32) arg0, (s32) arg1);
}
