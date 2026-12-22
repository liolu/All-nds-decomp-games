#include "m2c.h"

extern M2C_UNK data_02100058;

void func_0203b000(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_02100058, s16 *, 0xA6) = arg0;
    M2C_FIELD(&data_02100058, s16 *, 0xA8) = arg1;
}
