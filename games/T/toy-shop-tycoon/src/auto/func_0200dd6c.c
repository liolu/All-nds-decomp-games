#include "m2c.h"

M2C_UNK func_02008b08();                            /* extern */
M2C_UNK func_02008c14();          /* extern */
s32 func_02008c60();                /* extern */
M2C_UNK func_0200da54();                            /* extern */
M2C_UNK func_0200dd24();                     /* extern */
M2C_UNK func_0200de20();                            /* extern */
M2C_UNK func_0200e0c4();                   /* extern */
extern M2C_UNK data_02084480;
extern M2C_UNK data_02084560;
extern M2C_UNK func_0200e014;
extern M2C_UNK func_0200e040;
extern M2C_UNK func_0200e0b0;

void func_0200dd6c(void) {
    if (M2C_FIELD(&data_02084480, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_02084480, s32 *, 8) = 1;
    func_0200da54();
    M2C_FIELD(&data_02084480, s32 *, 0xC) = 0;
    func_02008b08();
    do {

    } while (func_02008c60(0xD, 1) == 0);
    func_02008c14(0xD, &func_0200e014);
    func_0200de20();
    func_02008c14(0xD, NULL);
    func_02008c14(0xD, &func_0200e040);
    M2C_FIELD(&data_02084480, s32 *, 0x18) = 0;
    func_0200e0c4(&data_02084560);
    func_02008c14(0x11, &func_0200e0b0);
    func_0200dd24(0);
}
