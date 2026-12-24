/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0202b024(); /* extern */
void *func_0202f368();                              /* extern */
extern M2C_UNK data_020bcdf0;
extern M2C_UNK data_020bce00;
extern s32 data_0211224c;
extern M2C_UNK data_02112324;
extern M2C_UNK func_0205f8dc;

void func_0205fa38(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_0202f368();
    if (data_0211224c == 1) {
        M2C_FIELD(temp_r4, void **, 0x24) = func_0202b024(1, &data_02112324, M2C_FIELD(temp_r4, s32 *, 0x28) * 6, -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 6)   = (s16) ((M2C_FIELD(temp_r4, s32 *, 0x28) * 0x66) + 0x4C);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 8)   = 0x30;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 0xA) = 0xA;
    } else {
        M2C_FIELD(temp_r4, void **, 0x20) = func_0202b024(
            1, &data_02112324, *((M2C_UNK *) ((s8 *) &data_020bcdf0 + (M2C_FIELD(temp_r4, s32 *, 0x28) * 4))), -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 6)   = (s16) ((M2C_FIELD(temp_r4, s32 *, 0x28) + 1) * 0x33);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 8)   = 0x30;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 0xA) = 0xB;
        M2C_FIELD(temp_r4, void **, 0x24) =
            func_0202b024(1, &data_02112324,
                          (*((M2C_UNK *) ((s8 *) &data_020bce00 + (M2C_FIELD(temp_r4, s32 *, 0x28) * 4))) * 6) + 4, -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 6)   = (s16) ((M2C_FIELD(temp_r4, s32 *, 0x28) + 1) * 0x33);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 8)   = 0x30;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 0xA) = 0xA;
    }
    temp_r2                           = M2C_FIELD(temp_r4, void **, 0x1C);
    M2C_FIELD(temp_r2, s32 *, 0x38)   = (s32) (M2C_FIELD(temp_r2, s32 *, 0x38) + 1);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_0205f8dc;
}
