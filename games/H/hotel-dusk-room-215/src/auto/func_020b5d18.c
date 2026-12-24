/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_0202fb7c();                      /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020fcd64;
extern M2C_UNK data_020fcd9c;
extern M2C_UNK data_020fcdb0;

void *func_020b5d18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    func_02024e2c(arg0 + 4);
    func_0202fb7c(arg0 + 0x2A0);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020fcd64;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020fcd9c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020fcdb0;
    func_02088dac(arg0 + 0x620);
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A0)  = 0;
    return arg0;
}
