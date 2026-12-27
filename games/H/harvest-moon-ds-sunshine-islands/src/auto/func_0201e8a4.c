#include "m2c.h"

M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
M2C_UNK func_0201e58c();                            /* extern */
M2C_UNK func_0201e85c();                     /* extern */
M2C_UNK func_0201e958();                            /* extern */
M2C_UNK func_0201ebfc();                   /* extern */
extern M2C_UNK data_020d2960;
extern M2C_UNK data_020d2a40;
extern M2C_UNK func_0201eb4c;
extern M2C_UNK func_0201eb78;
extern M2C_UNK func_0201ebe8;

void func_0201e8a4(void) {
    if (M2C_FIELD(&data_020d2960, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020d2960, s32 *, 8) = 1;
    func_0201e58c();
    M2C_FIELD(&data_020d2960, s32 *, 0xC) = 0;
    func_02019edc();
    do {

    } while (func_0201a034(0xD, 1) == 0);
    func_02019fe8(0xD, &func_0201eb4c);
    func_0201e958();
    func_02019fe8(0xD, NULL);
    func_02019fe8(0xD, &func_0201eb78);
    M2C_FIELD(&data_020d2960, s32 *, 0x18) = 0;
    func_0201ebfc(&data_020d2a40);
    func_02019fe8(0x11, &func_0201ebe8);
    func_0201e85c(0);
}
