/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff8288();                       /* extern */
M2C_UNK func_0203d4e0();           /* extern */
extern M2C_UNK data_027e0108;

void func_0203d4fc(void *arg0) {
    s8 temp_r5;

    if (M2C_FIELD(arg0, u16 *, 0) & 0x102) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s8 *, 2);
    if ((s32) temp_r5 < 0) {
        return;
    }
    if (func_01ff8288(&data_027e0108) & (1 << temp_r5)) {
        return;
    }
    func_0203d4e0(&data_027e0108, arg0);
}
