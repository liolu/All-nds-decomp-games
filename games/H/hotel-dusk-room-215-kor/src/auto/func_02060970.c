#include "m2c.h"

extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020f522c;
extern M2C_UNK data_020f5260;
extern M2C_UNK data_020f5274;

void func_02060970(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4)   = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020f522c;
    M2C_FIELD(arg0, M2C_UNK **, 4)   = &data_020f5260;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020f5274;
}
