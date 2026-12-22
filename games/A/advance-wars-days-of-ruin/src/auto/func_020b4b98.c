#include "m2c.h"

M2C_UNK func_02086720();                         /* extern */
s32 func_020be4c0();                              /* extern */

void func_020b4b98(void *arg0) {
    if (func_020be4c0((u8) M2C_FIELD(arg0, s32 *, 0x5C)) == 0) {
        func_02086720(0xC000034C);
        return;
    }
    func_02086720(0);
}
