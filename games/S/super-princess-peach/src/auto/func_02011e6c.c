/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001c30(void *);                      /* extern */
M2C_UNK func_02001d9c(void *);                      /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_021499e4;
extern M2C_UNK data_02149a20;
extern M2C_UNK data_02149a34;
extern M2C_UNK data_0214a37c;
extern M2C_UNK data_0214a3b0;
extern M2C_UNK data_0214a3e0;
extern u8 data_0215b1fc;

void *func_02011e6c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a37c;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0214a3b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_02149a34;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_02149a20;
    func_02001d9c(arg0 + 0x78);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02149a20;
    func_02001d9c(arg0 + 0x5C);
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_021499e4;
    func_02001d9c(arg0 + 0x44);
    func_02001c30(arg0 + 0x38);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a3e0;
    data_0215b1fc -= 1;
    func_0200cbb4(arg0);
    return arg0;
}
