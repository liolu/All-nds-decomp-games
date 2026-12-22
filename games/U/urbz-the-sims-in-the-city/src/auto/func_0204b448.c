/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206f0c4(); /* extern */
extern M2C_UNK data_020f55d4;
extern M2C_UNK data_020f55e4;
extern M2C_UNK data_020f5614;
extern M2C_UNK data_020f5624;
extern s32 data_02141fec;

void func_0204b448(void) {
    s32 var_r0;
    s32 var_r3;
    u32 temp_r0;

    func_0206f0c4(0, 1, &data_020f5614);
    func_0206f0c4(0, 4, &data_020f55e4);
    func_0206f0c4(0, 5, &data_020f55d4);
    var_r3  = 0;
    temp_r0 = data_02141fec - 1;
    if ((temp_r0 <= 0x11U) && ((1 << temp_r0) & 0x21501)) {
        var_r3 = 1;
    }
    if (var_r3 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return;
    }
    func_0206f0c4(0, 6, &data_020f5624);
}
