#include "m2c.h"

M2C_UNK func_020793ec();                    /* extern */
M2C_UNK func_0207ab98();                    /* extern */
M2C_UNK func_020805cc();                    /* extern */
extern s32 data_020ec870;

void func_020791f4(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_020ec870;
    func_020805cc(M2C_FIELD(arg0, s32 *, 0x20), temp_r4);
    func_020793ec(M2C_FIELD(arg0, s32 *, 0x14), temp_r4);
    func_0207ab98(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4);
}
