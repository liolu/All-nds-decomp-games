#include "m2c.h"

M2C_UNK func_020087d0();                         /* extern */
M2C_UNK func_020087ec();                         /* extern */
M2C_UNK func_02008808();                         /* extern */
M2C_UNK func_02008824();                         /* extern */
M2C_UNK func_02008e5c();                         /* extern */
M2C_UNK func_02008e78();                         /* extern */
M2C_UNK func_02008e94();                         /* extern */
M2C_UNK func_02008eb0();                         /* extern */
extern M2C_UNK data_0229c598;
extern M2C_UNK data_0229c59c;
extern M2C_UNK data_0229c5a0;
extern M2C_UNK data_0229c5a4;

void func_02008f6c(s32 arg0) {
    if (arg0 == 0) {
        func_02008e78(*((M2C_UNK *) ((s8 *) &data_0229c598 + (arg0 * 0x10))));
        func_02008e5c(*((M2C_UNK *) ((s8 *) &data_0229c59c + (arg0 * 0x10))));
        func_02008e94(*((M2C_UNK *) ((s8 *) &data_0229c5a0 + (arg0 * 0x10))));
        func_02008eb0(*((M2C_UNK *) ((s8 *) &data_0229c5a4 + (arg0 * 0x10))));
        return;
    }
    func_020087d0(*((M2C_UNK *) ((s8 *) &data_0229c598 + (arg0 * 0x10))));
    func_020087ec(*((M2C_UNK *) ((s8 *) &data_0229c59c + (arg0 * 0x10))));
    func_02008808(*((M2C_UNK *) ((s8 *) &data_0229c5a0 + (arg0 * 0x10))));
    func_02008824(*((M2C_UNK *) ((s8 *) &data_0229c5a4 + (arg0 * 0x10))));
}
