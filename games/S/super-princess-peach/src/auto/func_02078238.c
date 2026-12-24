/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206db64();                /* extern */
extern M2C_UNK data_02159838;
extern M2C_UNK data_02159a10;

void func_02078238(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159a10;
    func_0206db64(arg0 + 4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159838;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
}
