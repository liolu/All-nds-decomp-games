/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003e10();                                /* extern */
M2C_UNK func_020067b4();                            /* extern */
s32 func_02007858();                                /* extern */
M2C_UNK func_0200ae60();                      /* extern */
M2C_UNK func_0200ae70();                      /* extern */
extern s16 data_0218c730;
extern s16 data_0218c73c;
extern void *data_027e027c;
extern void *data_027e0280;
extern M2C_UNK data_027e0288;

void func_02005858(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;
    void *temp_r5_2;

    if (func_02003e10() == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x64) = 1;
    if ((func_02007858() == 1) || (func_02007858() == 2) ||
        ((data_027e027c == M2C_FIELD(&data_027e0288, void **, 0)) && (func_02007858() == 0))) {
        temp_r4 = data_027e0280;
        func_0200ae70(M2C_FIELD(&data_027e0288, void **, 0));
        temp_r5 = data_027e027c;
        func_0200ae60(M2C_FIELD(&data_027e0288, void **, 0));
        func_020067b4();
        M2C_FIELD(data_027e0280, s8 *, 0xD2) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD4) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD3) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD5) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD6) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD8) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD7) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD9) = 0;
        func_0200ae60(temp_r5);
        func_0200ae70(temp_r4);
    }
    if ((func_02007858() == 1) || (func_02007858() == 3) ||
        ((data_027e027c == M2C_FIELD(&data_027e0288, void **, 4)) && (func_02007858() == 0))) {
        temp_r4_2 = data_027e0280;
        func_0200ae70(M2C_FIELD(&data_027e0288, void **, 4));
        temp_r5_2 = data_027e027c;
        func_0200ae60(M2C_FIELD(&data_027e0288, void **, 4));
        func_020067b4();
        M2C_FIELD(data_027e0280, s8 *, 0xD2) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD4) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD3) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD5) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD6) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD8) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD7) = 0;
        M2C_FIELD(data_027e0280, s8 *, 0xD9) = 0;
        func_0200ae60(temp_r5_2);
        func_0200ae70(temp_r4_2);
    }
    data_0218c730 = 0;
    data_0218c73c = 0;
}
