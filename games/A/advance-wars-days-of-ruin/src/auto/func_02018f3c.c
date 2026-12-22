#include "m2c.h"

M2C_UNK func_02009d34();                            /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
M2C_UNK func_02018c24();                            /* extern */
M2C_UNK func_02018ef4();                     /* extern */
M2C_UNK func_02018ff0();                            /* extern */
M2C_UNK func_02019294();                   /* extern */
extern M2C_UNK data_02136ca0;
extern M2C_UNK data_02136d80;
extern M2C_UNK func_020191e4;
extern M2C_UNK func_02019210;
extern M2C_UNK func_02019280;

void func_02018f3c(void) {
    if (M2C_FIELD(&data_02136ca0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_02136ca0, s32 *, 8) = 1;
    func_02018c24();
    M2C_FIELD(&data_02136ca0, s32 *, 0xC) = 0;
    func_02009d34();
    do {

    } while (func_02009e8c(0xD, 1) == 0);
    func_02009e40(0xD, &func_020191e4);
    func_02018ff0();
    func_02009e40(0xD, NULL);
    func_02009e40(0xD, &func_02019210);
    M2C_FIELD(&data_02136ca0, s32 *, 0x18) = 0;
    func_02019294(&data_02136d80);
    func_02009e40(0x11, &func_02019280);
    func_02018ef4(0);
}
