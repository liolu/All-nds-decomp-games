/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02144788();                                /* extern */
M2C_UNK func_02144cc8();                /* extern */
M2C_UNK func_02144cdc();                /* extern */
s32 func_02144cf0();                         /* extern */
s32 func_02144dd8();                         /* extern */
M2C_UNK func_021450e8();                         /* extern */
extern s32 data_022c22c0;

void func_02144f28(void) {
    func_02144cdc(2, func_02144dd8(2));
    func_02144cc8(2, func_02144cf0(2));
    if ((data_022c22c0 != 0) && ((func_02144788() & 3) != 1)) {
        return;
    }
    func_021450e8(0x0200002B);
}
