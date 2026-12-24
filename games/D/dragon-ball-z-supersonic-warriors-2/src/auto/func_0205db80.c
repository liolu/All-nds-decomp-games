/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020d28e8;
extern u8 data_020d6220;
extern M2C_UNK func_0205db08;
extern M2C_UNK func_0205db0c;

void func_0205db80(void) {
    if (data_020d6220 != 0xFF) {
        return;
    }
    func_02008bdc(&data_020d28e8, 0, 0xF5, &func_0205db0c, &func_0205db08, 0, 0);
    func_02008b38();
}
