#include "m2c.h"

extern M2C_UNK data_021089c8;
extern M2C_UNK data_021158a4;

void func_020338dc(s32 arg0) {
    if (arg0 != 0) {
        if (M2C_FIELD(&data_021089c8, void **, 0x220) != NULL) {
            M2C_FIELD(M2C_FIELD(&data_021089c8, void **, 0x220), s8 *, 0x11) = 6;
        }
        M2C_FIELD(&data_021158a4, u16 *, 0xC4) = (u16) (M2C_FIELD(&data_021158a4, u16 *, 0xC4) | 0x4000);
        return;
    }
    if (M2C_FIELD(&data_021089c8, void **, 0x220) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021089c8, void **, 0x220), s8 *, 0x11) = 0;
    }
    M2C_FIELD(&data_021158a4, u16 *, 0xC4) = (u16) (M2C_FIELD(&data_021158a4, u16 *, 0xC4) & ~0x4000);
}
