#include "m2c.h"

M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_0203b1fc();           /* extern */
M2C_UNK func_020c1b08();                         /* extern */
extern s32 data_020e2a9c;

void *func_020c1304(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        data_020e2a9c = 0x05000023;
        temp_r5       = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r5 != 0) {
            func_020c1b08(temp_r5);
            func_02010da8(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    func_0203b1fc(M2C_FIELD(arg0, s32 *, 0x48), 0, (u16) M2C_FIELD(arg0, s32 *, 0x4C));
    return arg0;
}
