#include "m2c.h"

M2C_UNK func_02058160();                      /* extern */
M2C_UNK func_0209b1e8();                      /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020f3fe8;
extern M2C_UNK data_020f4018;

void *func_02056270(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3fe8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4018;
    func_0209b1e8(arg0 + 0x14);
    func_02058160(arg0 + 0x2F0);
    return arg0;
}
