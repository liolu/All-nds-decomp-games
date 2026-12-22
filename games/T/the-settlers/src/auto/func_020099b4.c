/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020060c8();                            /* extern */
s32 func_020062ac();                /* extern */
M2C_UNK func_020062d4();          /* extern */
extern u16 data_020942b0;
extern M2C_UNK data_020942b4;
extern M2C_UNK func_02009a44;

void func_020099b4(void) {
    if (data_020942b0 != 0) {
        return;
    }
    data_020942b0 = 1;
    func_020060c8();
    M2C_FIELD(&data_020942b4, s16 *, 0x32) = 0;
    M2C_FIELD(&data_020942b4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020942b4, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_020942b4, s32 *, 0)    = 0;
    M2C_FIELD(&data_020942b4, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020942b4, s16 *, 0x30) = 0;
    M2C_FIELD(&data_020942b4, s16 *, 0x34) = 0;
    do {

    } while (func_020062ac(6, 1) == 0);
    func_020062d4(6, &func_02009a44);
}
