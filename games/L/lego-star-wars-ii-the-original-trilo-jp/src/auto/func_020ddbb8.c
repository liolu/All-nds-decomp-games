/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1374();                            /* extern */
M2C_UNK func_020d1480();          /* extern */
s32 func_020d14cc();                /* extern */
M2C_UNK func_020dd8a0();                            /* extern */
M2C_UNK func_020ddb70();                     /* extern */
M2C_UNK func_020ddc6c();                            /* extern */
M2C_UNK func_020dded0();                   /* extern */
extern M2C_UNK data_0211e9a0;
extern M2C_UNK data_0211ea80;
extern M2C_UNK func_020dde20;
extern M2C_UNK func_020dde4c;
extern M2C_UNK func_020ddebc;

void func_020ddbb8(void) {
    if (M2C_FIELD(&data_0211e9a0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_0211e9a0, s32 *, 8) = 1;
    func_020dd8a0();
    M2C_FIELD(&data_0211e9a0, s32 *, 0xC) = 0;
    func_020d1374();
    do {

    } while (func_020d14cc(0xD, 1) == 0);
    func_020d1480(0xD, &func_020dde20);
    func_020ddc6c();
    func_020d1480(0xD, NULL);
    func_020d1480(0xD, &func_020dde4c);
    M2C_FIELD(&data_0211e9a0, s32 *, 0x18) = 0;
    func_020dded0(&data_0211ea80);
    func_020d1480(0x11, &func_020ddebc);
    func_020ddb70(0);
}
