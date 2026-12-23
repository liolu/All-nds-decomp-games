/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004bac();                         /* extern */
M2C_UNK func_0205f680();                   /* extern */
void *func_0205fd7c();                     /* extern */
M2C_UNK func_02060098();              /* extern */
M2C_UNK func_02060adc();                    /* extern */
M2C_UNK func_02060b20();                    /* extern */
s32 func_02060b8c();                                /* extern */
M2C_UNK func_02093b30();                            /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a97c;
extern M2C_UNK data_0215a98c;
extern M2C_UNK data_0215e2c4;
extern M2C_UNK func_0205f69c;

void func_020939d4(void *arg0) {
    if (*M2C_FIELD(arg0, u8 **, 0x88) != 0) {
        if (!(1 & data_0215a97c)) {
            func_0205f680(&data_0215a98c);
            func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215e2c4);
            data_0215a97c |= 1;
        }
        M2C_FIELD(func_0205fd7c(&data_0215a98c), s8 *, 0xD) = 1;
        func_02060adc(func_02060b8c() + 0xD4, 1);
    } else {
        if (!(1 & data_0215a97c)) {
            func_0205f680(&data_0215a98c);
            func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215e2c4);
            data_0215a97c |= 1;
        }
        M2C_FIELD(func_0205fd7c(&data_0215a98c), s8 *, 0xD) = 0;
        func_02060adc(func_02060b8c() + 0xD4, 0);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88), u8 *, 1) != 0) {
        if (!(1 & data_0215a97c)) {
            func_0205f680(&data_0215a98c);
            func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215e2c4);
            data_0215a97c |= 1;
        }
        M2C_FIELD(func_0205fd7c(&data_0215a98c), s8 *, 0xC) = 1;
        func_02060b20(func_02060b8c() + 0xD4, 1);
    } else {
        if (!(1 & data_0215a97c)) {
            func_0205f680(&data_0215a98c);
            func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215e2c4);
            data_0215a97c |= 1;
        }
        M2C_FIELD(func_0205fd7c(&data_0215a98c), s8 *, 0xC) = 0;
        func_02060b20(func_02060b8c() + 0xD4, 0);
    }
    func_02004bac(M2C_FIELD(arg0, s32 *, 0xB0));
    if (!(1 & data_0215a97c)) {
        func_0205f680(&data_0215a98c);
        func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215e2c4);
        data_0215a97c |= 1;
    }
    func_02060098(&data_0215a98c, M2C_FIELD(arg0, s32 *, 0xB0));
    func_02093b30();
}
