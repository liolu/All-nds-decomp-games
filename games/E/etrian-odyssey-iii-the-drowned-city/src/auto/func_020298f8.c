/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();             /* extern */
M2C_UNK func_020060d8();        /* extern */
M2C_UNK func_02029a04();                     /* extern */
M2C_UNK func_02029adc();       /* extern */
M2C_UNK func_02029b90(); /* extern */
extern M2C_UNK data_020fe780;

void func_020298f8(void) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    do {
        temp_r2                      = M2C_FIELD(&data_020fe780, void **, 4) + 8 + (var_r3 * 8);
        M2C_FIELD(temp_r2, s32 *, 0) = 0x200;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s16 *, 4) = 0;
    } while (var_r3 < 0x80);
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1224);
    func_02003ea4(M2C_FIELD(&data_020fe780, void **, 4) + 8, 0x400);
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s8 *, 0xA08) = 0;
    func_020060d8(M2C_FIELD(&data_020fe780, void **, 4) + 0x408, 0, 0x600);
    if (!(M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0xA14) & 1)) {
        return;
    }
    func_02029a04(0x800);
    func_02029b90(0x7F, 0, 0, 0, 0xC0000000, 0xF, 0, 1, 0);
    func_02029adc(0x1F, 0, 0x800);
}
