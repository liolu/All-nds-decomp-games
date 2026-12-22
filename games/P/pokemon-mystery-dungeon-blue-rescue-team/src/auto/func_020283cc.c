/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020282fc();                            /* extern */
M2C_UNK func_020283b4();                            /* extern */
M2C_UNK func_02029950();                            /* extern */
extern void *data_020e041c;

void func_020283cc(void) {
    s32 var_r5;

    func_020283b4();
    func_02029950();
    var_r5 = 0;
    do {
        M2C_FIELD(data_020e041c, s32 *, 0x52D0) = (s32) (M2C_FIELD(data_020e041c, s32 *, 0x52D0) - 2);
        func_020282fc();
        var_r5 += 1;
    } while (var_r5 < 0x3C);
}
