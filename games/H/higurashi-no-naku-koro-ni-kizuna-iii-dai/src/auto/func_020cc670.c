#include "m2c.h"

extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105cd0;
extern M2C_UNK data_02105e5c;

void func_020cc670(void) {
    if (M2C_FIELD(&data_021053d0, s32 *, 0x994) == 1) {
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0xAFC), u16 *, 0x10) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0xAFC), u16 *, 0x10) | 0x4000);
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0xAFC), s16 *, 0x14) = (s16) M2C_FIELD(
            *((M2C_UNK *) ((s8 *) &data_02105e5c + (M2C_FIELD(&data_02105cd0, u16 *, 0x26) * 4))), s16 *, 0x14);
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0xAFC), s16 *, 0x16) = (s16) M2C_FIELD(
            *((M2C_UNK *) ((s8 *) &data_02105e5c + (M2C_FIELD(&data_02105cd0, u16 *, 0x26) * 4))), s16 *, 0x16);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0xAFC), u16 *, 0x10) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0xAFC), u16 *, 0x10) & ~0x4000);
}
