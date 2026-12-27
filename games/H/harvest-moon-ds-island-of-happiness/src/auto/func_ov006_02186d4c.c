#include "m2c.h"

M2C_UNK func_02018cc0();       /* extern */
M2C_UNK func_0201b39c();                /* extern */
M2C_UNK func_ov006_0218b060();                   /* extern */
M2C_UNK func_ov006_0218dc28();      /* extern */
extern s32 data_ov006_0219504c;

void func_ov006_02186d4c(M2C_UNK arg0) {
    func_0201b39c(data_ov006_0219504c, 0x600);
    func_02018cc0(data_ov006_0219504c, 0, 0x600);
    func_ov006_0218b060(data_ov006_0219504c);
    func_ov006_0218dc28(1, arg0);
}
