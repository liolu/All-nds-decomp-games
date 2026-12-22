/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020635e0();                            /* extern */
s32 func_020637c4();                /* extern */
M2C_UNK func_020637ec();          /* extern */
extern u16 data_0219c888;
extern M2C_UNK data_0219c88c;
extern M2C_UNK func_02066eec;

void func_02066e5c(void) {
    if (data_0219c888 != 0) {
        return;
    }
    data_0219c888 = 1;
    func_020635e0();
    M2C_FIELD(&data_0219c88c, s16 *, 0x32) = 0;
    M2C_FIELD(&data_0219c88c, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0219c88c, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_0219c88c, s32 *, 0)    = 0;
    M2C_FIELD(&data_0219c88c, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0219c88c, s16 *, 0x30) = 0;
    M2C_FIELD(&data_0219c88c, s16 *, 0x34) = 0;
    do {

    } while (func_020637c4(6, 1) == 0);
    func_020637ec(6, &func_02066eec);
}
