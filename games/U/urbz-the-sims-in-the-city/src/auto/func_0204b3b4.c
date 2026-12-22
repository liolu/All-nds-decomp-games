/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206eee0();            /* extern */
extern s32 data_02141fec;

void func_0204b3b4(void) {
    s32 var_r0;
    s32 var_r3;
    u32 temp_r0;

    func_0206eee0(0, 1);
    func_0206eee0(0, 4);
    func_0206eee0(0, 5);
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
    func_0206eee0(0, 6);
}
