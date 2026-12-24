#include "m2c.h"

extern M2C_UNK data_021593e4;
extern M2C_UNK data_02159408;

void func_02071aac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159408;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    if ((arg0 + 0x10) != NULL) {
        M2C_FIELD(arg0, s8 *, 4) = 1;
    }
    M2C_FIELD(arg0, void **, 8)    = (void *) (arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0xC)    = 0x100;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021593e4;
}
