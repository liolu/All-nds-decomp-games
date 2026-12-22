/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003838();                            /* extern */
M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
s32 func_0204e084();                                /* extern */
M2C_UNK func_0204e688();                            /* extern */
M2C_UNK func_02071194();                            /* extern */
extern s32 data_02141f2c;

void func_020401c4(void) {
    if (func_0204e084() != 0x24) {
        func_02018518(0);
        func_020173ac(0);
        func_02018518(1);
        func_020173ac(1);
        func_02018518(2);
        func_020173ac(2);
        func_02071194();
        func_0201ffd0();
    }
    if (data_02141f2c != 0) {
        func_02003838();
        data_02141f2c = 0;
    }
    func_0204e688();
}
