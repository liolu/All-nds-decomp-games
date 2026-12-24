/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008ffc();                            /* extern */
s32 func_020091cc();                /* extern */
M2C_UNK func_020091f4();          /* extern */
extern u16 data_020d81c4;
extern M2C_UNK data_020d81c8;
extern M2C_UNK func_0200baf0;

void func_0200ba68(void) {
    if (data_020d81c4 != 0) {
        return;
    }
    data_020d81c4 = 1;
    func_02008ffc();
    M2C_FIELD(&data_020d81c8, s16 *, 0x32) = 0;
    M2C_FIELD(&data_020d81c8, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020d81c8, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_020d81c8, s32 *, 0)    = 0;
    M2C_FIELD(&data_020d81c8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020d81c8, s16 *, 0x30) = 0;
    M2C_FIELD(&data_020d81c8, s16 *, 0x34) = 0;
    do {

    } while (func_020091cc(6, 1) == 0);
    func_020091f4(6, &func_0200baf0);
}
