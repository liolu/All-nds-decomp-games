/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201b4ac();                      /* extern */
M2C_UNK func_02026600();                         /* extern */
M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_0205f38c();                      /* extern */
M2C_UNK func_02060144();                      /* extern */
extern M2C_UNK data_02081084;

void *func_0205f3b8(void *arg0) {
    func_02026600(arg0 + 0x214);
    func_02026600(arg0 + 0x1A8);
    M2C_FIELD(arg0, M2C_UNK **, 0x198) = &data_02081084;
    func_0205f38c(arg0 + 0x198);
    func_02060144(arg0 + 0x98);
    func_0201b4ac(arg0 + 4);
    func_020271a0(arg0);
    return arg0;
}
