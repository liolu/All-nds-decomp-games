/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_0202fc80();                      /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020fd310;
extern M2C_UNK data_020fd348;
extern M2C_UNK data_020fd35c;

void *func_020b606c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    func_02024f0c(arg0 + 4);
    func_0202fc80(arg0 + 0x2A0);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020fd310;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020fd348;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020fd35c;
    func_020891fc(arg0 + 0x620);
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A0)  = 0;
    return arg0;
}
