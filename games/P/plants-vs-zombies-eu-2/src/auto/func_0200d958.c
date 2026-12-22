/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
extern M2C_UNK data_02100778;
extern M2C_UNK func_0200db20;

void func_0200d958(void) {
    if (M2C_FIELD(&data_02100778, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02100778, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02100778, s32 *, 4)    = 0;
    M2C_FIELD(&data_02100778, s32 *, 8)    = 0;
    M2C_FIELD(&data_02100778, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02100778, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02100778, s32 *, 0x10) = 0;
    func_020089c0();
    do {

    } while (func_02008b14(5, 1) == 0);
    func_02008ac8(5, &func_0200db20);
}
