/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001c30(void *);                      /* extern */
M2C_UNK func_02001d9c(void *);                      /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_021499e4;
extern M2C_UNK data_02149a20;
extern M2C_UNK data_02149a34;

void *func_02001f28(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02149a34;
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_02149a20;
    func_02001d9c(arg0 + 0x40);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02149a20;
    func_02001d9c(arg0 + 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_021499e4;
    func_02001d9c(arg0 + 0xC);
    func_02001c30(arg0);
    func_0200cbb4(arg0);
    return arg0;
}
