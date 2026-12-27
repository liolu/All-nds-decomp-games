#include "m2c.h"

M2C_UNK func_020200e4();                            /* extern */
M2C_UNK func_020203b4();                     /* extern */
M2C_UNK func_020204b0();                            /* extern */
M2C_UNK func_02020754();                   /* extern */
M2C_UNK func_0202cfdc();                            /* extern */
M2C_UNK func_0202d0e8();          /* extern */
s32 func_0202d134();                /* extern */
extern M2C_UNK data_020fade0;
extern M2C_UNK data_020faec0;
extern M2C_UNK func_020206a4;
extern M2C_UNK func_020206d0;
extern M2C_UNK func_02020740;

void func_020203fc(void) {
    if (M2C_FIELD(&data_020fade0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020fade0, s32 *, 8) = 1;
    func_020200e4();
    M2C_FIELD(&data_020fade0, s32 *, 0xC) = 0;
    func_0202cfdc();
    do {

    } while (func_0202d134(0xD, 1) == 0);
    func_0202d0e8(0xD, &func_020206a4);
    func_020204b0();
    func_0202d0e8(0xD, NULL);
    func_0202d0e8(0xD, &func_020206d0);
    M2C_FIELD(&data_020fade0, s32 *, 0x18) = 0;
    func_02020754(&data_020faec0);
    func_0202d0e8(0x11, &func_02020740);
    func_020203b4(0);
}
