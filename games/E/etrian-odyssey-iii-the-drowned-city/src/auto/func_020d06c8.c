/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02038e20();                            /* extern */
M2C_UNK func_02039e14();                            /* extern */
M2C_UNK func_020d0424();                            /* extern */
M2C_UNK func_020d05fc();                 /* extern */
extern s32 data_02136b9c;

void func_020d06c8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x124) > 0) {
        do {
            func_020d05fc(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x124));
    }
    func_02039e14();
    func_02038e20();
    func_020d0424();
    data_02136b9c = 0;
}
