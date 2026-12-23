#include "engine.h"
#include "m2c.h"

void func_02001f0c(M2C_UNK);
void func_02006f08(M2C_UNK);

extern s32 data_02096704;
extern M2C_UNK data_020a9cfc;

void func_02004184(void) {
    if (data_02096704 != -1) {
        func_02006f08(data_02096704);
    }
    func_02001f0c(M2C_FIELD(&data_020a9cfc, s32 *, 0x14));
    M2C_FIELD(&data_020a9cfc, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020a9cfc, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020a9cfc, s32 *, 4)    = 0;
    M2C_FIELD(&data_020a9cfc, s32 *, 0x14) = 0;
}
