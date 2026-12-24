/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020d25c8;
extern u8 data_020d61b8;
extern M2C_UNK func_020519a4;
extern M2C_UNK func_020519a8;

void func_02051a18(void) {
    if (data_020d61b8 != 0xFF) {
        return;
    }
    func_02008bdc(&data_020d25c8, 0, 0xF5, &func_020519a8, &func_020519a4, 0, 0);
    func_02008b38();
}
