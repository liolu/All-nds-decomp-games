/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_0202b024(); /* extern */
M2C_UNK func_0202b464(); /* extern */
void *func_0202f368();                              /* extern */
extern s32 data_021115c0;
extern M2C_UNK data_021115c8;

void func_02055e74(void) {
    M2C_UNK var_r2;
    void *temp_r4;

    temp_r4                                                  = func_0202f368();
    M2C_FIELD(temp_r4, void **, 0x1C)                        = func_0202b024(2, &data_021115c8, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 0xA) = 0x18;
    if (data_021115c0 == 1) {
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 6) = 0x60;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8) = 0x22;
        func_0202b464(M2C_FIELD(temp_r4, void **, 0x1C), 0, 0, 0x40, 0x60);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), void **, 0x24), s16 *, 0x18) = 2;
    } else {
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 6) = 0x6C;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8) = 0x52;
        func_0202b464(M2C_FIELD(temp_r4, void **, 0x1C), 0x40, 0, 0x28, 0x30);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), void **, 0x24), s16 *, 0x18) = 4;
    }
    M2C_FIELD(temp_r4, void **, 0x20)                        = func_0202b024(1, &data_021115c8, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 6)   = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 8)   = 0xA0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 0xA) = 0x1E;
    M2C_FIELD(temp_r4, void **, 0x24)                        = func_0202b024(1, &data_021115c8, 1, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 6)   = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 8)   = 0x60;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 0xA) = 0x16;
    if (data_021115c0 == 1) {
        var_r2 = 2;
    } else {
        var_r2 = 0xB;
    }
    M2C_FIELD(temp_r4, void **, 0x28)                        = func_0202b024(1, &data_021115c8, var_r2, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), s16 *, 6)   = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), s16 *, 8)   = 0xD8;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), s16 *, 0xA) = 0x18;
}
