#include "m2c.h"

extern M2C_UNK data_02100f60;

void func_02029bcc(s16 arg0) {
    M2C_FIELD(&data_02100f60, s16 *, 0x26) = arg0;
}
