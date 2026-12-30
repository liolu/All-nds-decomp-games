#include "engine.h"
#include "m2c.h"

void func_020bf2a0(M2C_UNK);
void func_020c3498(M2C_UNK);

extern s32 data_020fd29c;
extern M2C_UNK data_021f9fdc;

void func_020c0f4c(void) {
    if (data_020fd29c != -1) {
        func_020c3498(data_020fd29c);
    }
    func_020bf2a0(M2C_FIELD(&data_021f9fdc, s32 *, 0xC));
    M2C_FIELD(&data_021f9fdc, s32 *, 0xC) = 0;
    M2C_FIELD(&data_021f9fdc, s32 *, 8)   = 0;
}
