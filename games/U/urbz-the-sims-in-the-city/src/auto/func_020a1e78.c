/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_0201dc20();              /* extern */
M2C_UNK func_0206d8d8();          /* extern */
s32 func_020a116c();                             /* extern */
M2C_UNK func_020a1548();                            /* extern */
s32 func_020a1d64();                                /* extern */
extern M2C_UNK data_0211b99c;
extern M2C_UNK data_0211b9a4;
extern M2C_UNK data_0211b9a8;
extern M2C_UNK data_0211ba6c;
extern M2C_UNK data_02122fd4;
extern void *data_021420d0;
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_020a1e78(void) {
    s32 temp_r0;
    s32 var_r5;
    void *temp_r1;

    func_0206d8d8(2, &data_0211b9a4);
    func_0206d8d8(3, &data_0211b99c);
    func_0206d8d8(4, &data_0211b9a8);
    func_0201dc20(&data_02122fd4, (M2C_FIELD(data_021420d0, u8 *, 0x12) * 0xA) + (s32) &data_0211ba6c);
    M2C_FIELD(data_021420d0, s32 *, 0x14) = func_020a1d64();
    func_020a1548();
    var_r5 = 0;
    do {
        temp_r0 = func_020a116c(var_r5);
        temp_r1 = data_021420d0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x18) = temp_r0;
    } while (var_r5 < 7);
    *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) = 0;
}
