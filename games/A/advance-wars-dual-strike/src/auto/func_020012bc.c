/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_02009838();                     /* extern */
M2C_UNK func_0200986c();                     /* extern */
M2C_UNK func_0200ae60();                      /* extern */
M2C_UNK func_0200ae70();                      /* extern */
M2C_UNK func_0210dc94();                /* extern */
M2C_UNK func_0210dcc0();                     /* extern */
M2C_UNK func_0210dcdc();   /* extern */
M2C_UNK func_0210dd50();                            /* extern */
extern void *data_027e027c;
extern void *data_027e0280;
extern M2C_UNK data_027e0288;

void func_020012bc(void) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;
    void *temp_r5_2;

    VBlankIntrWait();
    func_0210dd50();
    *(s32 *) 0x04001000 |= 0x10000;
    func_0210dcdc(1, 0, 0);
    func_0210dc94(0x0400006C, -0x10);
    func_0210dcc0(0);
    func_0210dc94(0x0400106C, -0x10);
    temp_r4 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, void **, 0));
    temp_r5 = data_027e027c;
    func_0200ae60(M2C_FIELD(&data_027e0288, void **, 0));
    M2C_FIELD(data_027e0280, s8 *, 0xDA) = 1;
    func_0200986c(0);
    func_02009838(0);
    M2C_FIELD(data_027e0280, s8 *, 0xDE) = -0x10;
    func_0200ae60(temp_r5);
    func_0200ae70(temp_r4);
    temp_r4_2 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, void **, 4));
    temp_r5_2 = data_027e027c;
    func_0200ae60(M2C_FIELD(&data_027e0288, void **, 4));
    M2C_FIELD(data_027e0280, s8 *, 0xDA) = 1;
    func_0200986c(0);
    func_02009838(0);
    M2C_FIELD(data_027e0280, s8 *, 0xDE) = -0x10;
    func_0200ae60(temp_r5_2);
    func_0200ae70(temp_r4_2);
}
