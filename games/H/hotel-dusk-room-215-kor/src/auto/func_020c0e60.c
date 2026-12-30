#include "engine.h"
#include "m2c.h"

void func_020bf0c8(M2C_UNK);
void func_020c3498(M2C_UNK);

extern s32 data_020fd29c;
extern M2C_UNK data_021f9fdc;

void func_020c0e60(void) {
    if (data_020fd29c != -1) {
        func_020c3498(data_020fd29c);
    }
    func_020bf0c8(M2C_FIELD(&data_021f9fdc, s32 *, 0x14));
    M2C_FIELD(&data_021f9fdc, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021f9fdc, s32 *, 0x18) = 0;
    M2C_FIELD(&data_021f9fdc, s32 *, 4)    = 0;
    M2C_FIELD(&data_021f9fdc, s32 *, 0x14) = 0;
}
