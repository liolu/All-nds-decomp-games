/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204c660();                            /* extern */
M2C_UNK func_020773e4();                            /* extern */
extern M2C_UNK data_020c20ac;

void func_0204c628(void) {
    if (M2C_FIELD(&data_020c20ac, s32 *, 0x60) != 0) {
        return;
    }
    func_020773e4();
    func_0204c660();
}
