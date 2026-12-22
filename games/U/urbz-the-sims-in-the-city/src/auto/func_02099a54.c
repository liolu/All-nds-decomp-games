/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02003838();                         /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0204e4b4();                      /* extern */
M2C_UNK func_0209ad30();                            /* extern */
extern void *data_02148f08;

void func_02099a54(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02003838(M2C_FIELD((data_02148f08 + (var_r5 * 4)), s32 *, 8));
        var_r5 += 1;
    } while (var_r5 < 0x20);
    func_02003838(M2C_FIELD(data_02148f08, s32 *, 0x88));
    func_02003838(M2C_FIELD(data_02148f08, s32 *, 0x8C));
    func_0209ad30();
    func_0201ffd0();
    func_0204e4b4(data_02148f08);
}
