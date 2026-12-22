/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02000ec8();             /* extern */
s32 func_0202b3f4();                                /* extern */
void *func_0202b490();                              /* extern */
s32 func_0202b73c();                             /* extern */
M2C_UNK func_0206d8d8();                    /* extern */
extern M2C_UNK data_020c35bc;
extern void *data_021420d0;
extern s32 data_027c0004;
extern M2C_UNK data_027c007c;

void func_0202b898(void) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r5_2;
    void *temp_r1;
    void *temp_r4;

    var_r5 = 0;
    do {
        func_0206d8d8(var_r5, *((M2C_UNK *) ((s8 *) &data_020c35bc + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 3);
    var_r5_2 = 0;
    do {
        temp_r0 = func_0202b73c(var_r5_2);
        temp_r1 = data_021420d0 + (var_r5_2 * 4);
        var_r5_2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x14) = temp_r0;
    } while (var_r5_2 < 3);
    M2C_FIELD(data_021420d0, void **, 0x20) = func_0202b490();
    M2C_FIELD(data_021420d0, s32 *, 0x24)   = func_0202b3f4();
    temp_r4 =
        M2C_FIELD((data_021420d0 + (M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x20), u16 *, 0x146) * 4)), void **, 0x14);
    func_02000ec8(temp_r4, 0x10);
    func_02000ec8(M2C_FIELD(temp_r4, void **, 0x54), 0x10);
    M2C_FIELD(temp_r4, s8 *, 0x105)                                 = 1;
    *((M2C_UNK *) ((s8 *) &data_027c007c + (data_027c0004 * 0x8C))) = 0x40000;
}
