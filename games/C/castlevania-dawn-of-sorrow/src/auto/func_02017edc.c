/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02015bf0();                            /* extern */
M2C_UNK func_02061f5c();        /* extern */
extern M2C_UNK data_0210e6d4;
extern M2C_UNK data_0210e8e0;

void func_02017edc(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        *((M2C_UNK *) ((s8 *) &data_0210e6d4 + (arg0 * 4))) = 1;
        func_02061f5c(arg1, (M2C_UNK *) ((s8 *) &data_0210e8e0 + (arg0 << 9)), 0x20);
        return;
    }
    *((M2C_UNK *) ((s8 *) &data_0210e6d4 + (arg0 * 4))) = 0;
    func_02015bf0();
}
