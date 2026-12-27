#include "m2c.h"

M2C_UNK func_0201e2f8();                            /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
M2C_UNK func_0202d2b0();                            /* extern */
M2C_UNK func_0202d580();                     /* extern */
M2C_UNK func_0202d67c();                            /* extern */
M2C_UNK func_0202d920();                   /* extern */
extern M2C_UNK data_020f2540;
extern M2C_UNK data_020f2620;
extern M2C_UNK func_0202d870;
extern M2C_UNK func_0202d89c;
extern M2C_UNK func_0202d90c;

void func_0202d5c8(void) {
    if (M2C_FIELD(&data_020f2540, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020f2540, s32 *, 8) = 1;
    func_0202d2b0();
    M2C_FIELD(&data_020f2540, s32 *, 0xC) = 0;
    func_0201e2f8();
    do {

    } while (func_0201e450(0xD, 1) == 0);
    func_0201e404(0xD, &func_0202d870);
    func_0202d67c();
    func_0201e404(0xD, NULL);
    func_0201e404(0xD, &func_0202d89c);
    M2C_FIELD(&data_020f2540, s32 *, 0x18) = 0;
    func_0202d920(&data_020f2620);
    func_0201e404(0x11, &func_0202d90c);
    func_0202d580(0);
}
