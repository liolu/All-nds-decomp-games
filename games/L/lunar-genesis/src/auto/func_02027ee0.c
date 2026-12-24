/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a91c(); /* extern */
M2C_UNK func_02028f68();                      /* extern */
M2C_UNK func_0205b8b8();                      /* extern */
extern M2C_UNK data_020a0214;
extern M2C_UNK data_020a026c;
extern M2C_UNK func_02027f34;

void *func_02027ee0(void *arg0) {
    func_0200a91c(arg0 + 0x3F0, 0x20, 0x40, &func_02027f34);
    M2C_FIELD(arg0, M2C_UNK **, 0xCC) = &data_020a0214;
    M2C_FIELD(arg0, M2C_UNK **, 0xCC) = &data_020a026c;
    func_0205b8b8(arg0 + 0xB0);
    func_02028f68(arg0 + 8);
    return arg0;
}
