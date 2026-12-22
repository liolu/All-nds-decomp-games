#include "m2c.h"

M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
M2C_UNK func_02016f58();                            /* extern */
M2C_UNK func_02017228();                     /* extern */
M2C_UNK func_02017324();                            /* extern */
M2C_UNK func_020175c8();                   /* extern */
extern M2C_UNK data_020a88c0;
extern M2C_UNK data_020a89a0;
extern M2C_UNK func_02017518;
extern M2C_UNK func_02017544;
extern M2C_UNK func_020175b4;

void func_02017270(void) {
    if (M2C_FIELD(&data_020a88c0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020a88c0, s32 *, 8) = 1;
    func_02016f58();
    M2C_FIELD(&data_020a88c0, s32 *, 0xC) = 0;
    func_02010cd4();
    do {

    } while (func_02010e2c(0xD, 1) == 0);
    func_02010de0(0xD, &func_02017518);
    func_02017324();
    func_02010de0(0xD, NULL);
    func_02010de0(0xD, &func_02017544);
    M2C_FIELD(&data_020a88c0, s32 *, 0x18) = 0;
    func_020175c8(&data_020a89a0);
    func_02010de0(0x11, &func_020175b4);
    func_02017228(0);
}
