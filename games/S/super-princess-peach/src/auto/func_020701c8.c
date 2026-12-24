/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cbb4();                            /* extern */
extern M2C_UNK data_02159248;
extern M2C_UNK data_02159278;
extern M2C_UNK data_021592dc;

void *func_020701c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021592dc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02159248;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02159278;
    func_0200cbb4(arg0);
    return arg0;
}
