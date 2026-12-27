/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020e445c();                      /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_02117864();                      /* extern */
M2C_UNK func_ov001_0211cb8c();                      /* extern */
s32 func_ov001_0212fde0();                   /* extern */
M2C_UNK func_ov001_02155958();             /* extern */
M2C_UNK func_ov001_021559b8();               /* extern */
extern M2C_UNK data_0204fcaa;
extern M2C_UNK data_0205a698;

void func_ov001_020c1134(void) {
    M2C_UNK var_r0;

    M2C_FIELD(&data_0205a698, s32 *, 4) = 8;
    func_ov001_02101860(0x3B);
    if ((func_ov001_0212fde0(0x320) != 0) || (func_ov001_0212fde0(0x321) != 0) || (func_ov001_0212fde0(0x322) != 0) ||
        (func_ov001_0212fde0(0x323) != 0) || (func_ov001_0212fde0(0x324) != 0) || (func_ov001_0212fde0(0x325) != 0)) {
        func_ov001_020e445c();
        func_ov001_02155958();
        var_r0 = 0;
    } else {
        func_ov001_02155958(&data_0204fcaa);
        var_r0 = 1;
    }
    func_ov001_021559b8(var_r0);
    func_ov001_02117864();
    func_ov001_0211cb8c();
}
