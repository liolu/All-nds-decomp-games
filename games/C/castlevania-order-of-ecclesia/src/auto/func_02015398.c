#include "m2c.h"

M2C_UNK func_0200a190();                            /* extern */
M2C_UNK func_0200a29c();          /* extern */
s32 func_0200a2e8();                /* extern */
M2C_UNK func_02015080();                            /* extern */
M2C_UNK func_02015350();                     /* extern */
M2C_UNK func_0201544c();                            /* extern */
M2C_UNK func_020156f0();                   /* extern */
extern M2C_UNK data_020ff100;
extern M2C_UNK data_020ff1e0;
extern M2C_UNK func_02015640;
extern M2C_UNK func_0201566c;
extern M2C_UNK func_020156dc;

void func_02015398(void) {
    if (M2C_FIELD(&data_020ff100, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020ff100, s32 *, 8) = 1;
    func_02015080();
    M2C_FIELD(&data_020ff100, s32 *, 0xC) = 0;
    func_0200a190();
    do {

    } while (func_0200a2e8(0xD, 1) == 0);
    func_0200a29c(0xD, &func_02015640);
    func_0201544c();
    func_0200a29c(0xD, NULL);
    func_0200a29c(0xD, &func_0201566c);
    M2C_FIELD(&data_020ff100, s32 *, 0x18) = 0;
    func_020156f0(&data_020ff1e0);
    func_0200a29c(0x11, &func_020156dc);
    func_02015350(0);
}
