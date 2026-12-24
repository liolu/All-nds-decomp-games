/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02020cc4(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02020edc(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_0207e4a4();                                /* extern */
M2C_UNK func_0207f7bc(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02080f58();                            /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020acb4c;
extern s32 data_0213b8f4;
extern M2C_UNK data_0213b8f8;

void func_020758e8(void) {
    s32 temp_r0_2;
    s32 var_r1;
    void *temp_r0;

    M2C_FIELD(&data_0213b8f8, s32 *, 0)   = -1;
    M2C_FIELD(&data_0213b8f8, s32 *, 4)   = -1;
    M2C_FIELD(&data_0213b8f8, s32 *, 8)   = -1;
    M2C_FIELD(&data_0213b8f8, s32 *, 0xC) = -1;
    var_r1                                = 0;
    do {
        temp_r0 = (M2C_UNK *) ((s8 *) &data_0213b8f8 + (var_r1 * 2));
        var_r1 += 1;
        M2C_FIELD(temp_r0, s16 *, 0x14) = 0;
    } while (var_r1 < 0x18);
    M2C_FIELD(&data_0213b8f8, s32 *, 0x10) = -1;
    data_0213b8f4                          = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 2, 0, 1));
    func_02020fa4(&data_020acb4c, 2, 0, data_0213b8f4, 0);
    func_02020cc4(&data_020acb4c, 1);
    func_02080f58();
    M2C_FIELD(&data_0213b8f8, s32 *, 0x44) = (s32) (data_0213b8f4 + 0x210);
    temp_r0_2                              = func_0207e4a4();
    M2C_FIELD(&data_0213b8f8, s32 *, 0x48) = temp_r0_2;
    func_0207f7bc(M2C_FIELD(&data_0213b8f8, s32 *, 0x44), temp_r0_2, 0xC000);
    func_0207f7bc(data_0213b8f4 + 0x10, 0x05000000, 0x40);
}
