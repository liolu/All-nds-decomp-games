#include "m2c.h"

M2C_UNK func_0208a5c0();                         /* extern */
M2C_UNK func_020a7fd4();                            /* extern */
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020fdb0c;
extern M2C_UNK data_020fe20c;
extern M2C_UNK data_020fe228;
extern M2C_UNK data_020fe8a0;

void *func_020a8a68(void *arg0) {
    func_020a7fd4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe8a0;
    func_0208a5c0(arg0 + 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020fdb0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020fe20c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020fe228;
    M2C_FIELD(arg0, s8 *, 0x177)       = 0;
    M2C_FIELD(arg0, s16 *, 4)          = 0;
    return arg0;
}
