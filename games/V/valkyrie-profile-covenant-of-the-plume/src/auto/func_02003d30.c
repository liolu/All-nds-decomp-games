#include "engine.h"
#include "m2c.h"

void func_02001d60(M2C_UNK);
void func_02006f08(M2C_UNK);

extern s32 data_02096704;
extern M2C_UNK data_020a9ce0;

void func_02003d30(void) {
    if (data_02096704 != -1) {
        func_02006f08(data_02096704);
    }
    func_02001d60(M2C_FIELD(&data_020a9ce0, s32 *, 0x14));
    M2C_FIELD(&data_020a9ce0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020a9ce0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020a9ce0, s32 *, 0xC)  = 0;
}
