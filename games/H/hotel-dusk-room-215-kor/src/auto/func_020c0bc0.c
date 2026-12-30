#include "engine.h"
#include "m2c.h"

void func_020befc8(M2C_UNK);
void func_020c3498(M2C_UNK);

extern s32 data_020fd29c;
extern M2C_UNK data_021f9fc0;

void func_020c0bc0(void) {
    if (data_020fd29c != -1) {
        func_020c3498(data_020fd29c);
    }
    func_020befc8(M2C_FIELD(&data_021f9fc0, s32 *, 0x14));
    M2C_FIELD(&data_021f9fc0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021f9fc0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021f9fc0, s32 *, 0xC)  = 0;
}
