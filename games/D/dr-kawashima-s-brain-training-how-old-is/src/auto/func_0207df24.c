/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fa50(); /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e0664;
extern s32 data_020e0674;
extern M2C_UNK data_020e07c0;
extern M2C_UNK func_0207de4c;

s32 func_0207df24(void) {
    u16 var_r0;

    if ((u32) (data_020e0674 - 4) <= 2U) {
        return 1;
    }
    func_0207eaf4(3);
    if (data_020e0664 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_0200fa50(&func_0207de4c, &data_020e07c0, 0, 1, (s32) var_r0) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
