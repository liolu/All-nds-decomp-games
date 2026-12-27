#include "m2c.h"

M2C_UNK func_020178a0();                     /* extern */
M2C_UNK func_020178c0();                     /* extern */
M2C_UNK func_02017d94();                            /* extern */
M2C_UNK func_0201c4b4(); /* extern */
M2C_UNK func_0201ccd8();       /* extern */
M2C_UNK func_0203bc9c();                     /* extern */
extern M2C_UNK data_020d29f8;
extern M2C_UNK data_02165340;

void *func_0206f074(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d29f8;
    M2C_FIELD(arg0, s8 *, 4)       = arg1;
    func_02017d94();
    func_020178a0(4);
    func_0201ccd8(0, 0x06840000, 0x20000);
    func_020178c0(4);
    func_0203bc9c(0);
    func_0201c4b4(3, &data_02165340, 0, 0x4000);
    return arg0;
}
