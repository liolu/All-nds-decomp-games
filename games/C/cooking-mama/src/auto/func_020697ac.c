/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void *func_0202b024(); /* extern */
extern s32 data_02113104;
extern M2C_UNK data_02113108;
extern M2C_UNK data_02113170;
extern M2C_UNK data_021131d8;

void func_020697ac(void) {
    M2C_UNK var_r2;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;

    temp_r4 = func_0202f368();
    if (data_02113104 == 2) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(temp_r4, void **, 0x1C)                         = func_0202b024(1, &data_02113108, var_r2, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 6)    = 0x40;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8)    = 0x68;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 0xA)  = 0x32;
    M2C_FIELD(temp_r4, void **, 0x20)                         = func_0202b024(1, &data_02113170, 1, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 6)    = 0x40;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 8)    = 0x68;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 0xA)  = 0x28;
    M2C_FIELD(temp_r4, void **, 0x24)                         = func_0202b024(1, &data_02113170, 0xF, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 6)    = 0x40;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 8)    = 0x68;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 0xA)  = 0x1E;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 0x1A) = 0;
    if (data_02113104 == 2) {
        M2C_FIELD(temp_r4, void **, 0x28)                         = func_0202b024(1, &data_02113170, 0x15, -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), s16 *, 6)    = 0x40;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), s16 *, 8)    = 0x40;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), s16 *, 0xA)  = 0x3C;
        temp_r0                                                   = func_0202b024(1, &data_02113170, 0x14, -1, 0);
        M2C_FIELD(temp_r0, s16 *, 6)                              = 0x40;
        M2C_FIELD(temp_r0, s16 *, 8)                              = 0x40;
        M2C_FIELD(temp_r0, s16 *, 0xA)                            = 0x37;
        M2C_FIELD(temp_r4, void **, 0x2C)                         = func_0202b024(1, &data_02113170, 0, 0, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x2C), s16 *, 6)    = 0x40;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x2C), s16 *, 8)    = 0x68;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x2C), s16 *, 0xA)  = 0x14;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x2C), s16 *, 0x1A) = 0;
        M2C_FIELD(temp_r4, void **, 0x30)                         = func_0202b024(1, &data_02113170, 0x13, -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x30), s16 *, 6)    = 0x40;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x30), s16 *, 8)    = 0x70;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x30), s16 *, 0xA)  = 0x14;
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x30), s16 *, 0x1A) = 0;
    }
    temp_r0_2                        = func_0202b024(1, &data_021131d8, 0, -1, 0);
    M2C_FIELD(temp_r0_2, s16 *, 6)   = 0xB8;
    M2C_FIELD(temp_r0_2, s16 *, 8)   = 0x60;
    M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0x3C;
}
