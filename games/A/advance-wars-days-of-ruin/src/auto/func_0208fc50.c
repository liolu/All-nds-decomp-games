#include "m2c.h"

M2C_UNK func_0202bd00(); /* extern */
s32 func_0202c4ac();                    /* extern */
M2C_UNK func_0202d294();                         /* extern */
M2C_UNK func_0202d6d4();                /* extern */
M2C_UNK func_020903b0();                            /* extern */
s32 func_020e34f4();                         /* extern */
extern M2C_UNK data_021029ac;
extern M2C_UNK data_02157830;
extern M2C_UNK data_02157880;

void func_0208fc50(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_02157830, u8 *, 0) != 0) {
        return;
    }
    if (M2C_FIELD(&data_02157830, s32 *, 0x14) == 0) {
        M2C_FIELD(&data_02157830, s32 *, 0x14) = func_020e34f4(0xD0000);
    }
    temp_r0                                = func_0202c4ac(M2C_FIELD(&data_02157830, s32 *, 0x14), 0xD0000);
    M2C_FIELD(&data_02157830, s32 *, 0x10) = temp_r0;
    func_0202bd00(&data_02157880, &data_021029ac, temp_r0, 0);
    func_0202d294(M2C_FIELD(&data_02157830, s32 *, 0x10));
    func_0202d6d4(0xA, M2C_FIELD(&data_02157830, s32 *, 0x10));
    M2C_FIELD(&data_02157830, u8 *, 0) = 1U;
    func_020903b0();
}
