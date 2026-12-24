/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020d236c;
extern u8 data_020d6140;
extern M2C_UNK func_020418e0;
extern M2C_UNK func_020418e4;

void func_02041954(void) {
    if (data_020d6140 != 0xFF) {
        return;
    }
    func_02008bdc(&data_020d236c, 0, 0xF5, &func_020418e4, &func_020418e0, 0, 0);
    func_02008b38();
}
