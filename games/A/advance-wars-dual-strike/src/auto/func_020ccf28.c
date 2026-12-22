/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201aef0();                   /* extern */
extern M2C_UNK data_02184538;
extern M2C_UNK data_021845b8;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020ccf28(void) {
    M2C_UNK *var_r0;

    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 3) {
        var_r0 = &data_021845b8;
    } else {
        var_r0 = &data_02184538;
    }
    func_0201aef0(var_r0);
}
