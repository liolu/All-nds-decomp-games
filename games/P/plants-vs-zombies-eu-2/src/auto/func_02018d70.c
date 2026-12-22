/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
M2C_UNK func_02018a58();                            /* extern */
M2C_UNK func_02018ce0();                     /* extern */
M2C_UNK func_02018e20();                            /* extern */
M2C_UNK func_020190b0();                   /* extern */
extern M2C_UNK data_02101dc4;
extern M2C_UNK data_02101ea0;
extern M2C_UNK func_02019004;
extern M2C_UNK func_0201902c;
extern M2C_UNK func_0201909c;

void func_02018d70(void) {
    if (M2C_FIELD(&data_02101dc4, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_02101dc4, s32 *, 8) = 1;
    func_02018a58();
    M2C_FIELD(&data_02101dc4, s32 *, 0xC) = 0;
    func_020089c0();
    do {

    } while (func_02008b14(0xD, 1) == 0);
    func_02008ac8(0xD, &func_02019004);
    func_02018e20();
    func_02008ac8(0xD, NULL);
    func_02008ac8(0xD, &func_0201902c);
    M2C_FIELD(&data_02101dc4, s32 *, 0x18) = 0;
    func_020190b0(&data_02101ea0);
    func_02008ac8(0x11, &func_0201909c);
    func_02018ce0(0);
}
