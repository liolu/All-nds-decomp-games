/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02035b78();                            /* extern */
extern M2C_UNK *data_0203b914;
extern M2C_UNK *data_0203b918;
extern M2C_UNK data_020668ac;
extern M2C_UNK func_02035a88;
extern M2C_UNK func_02035b0c;

void func_02035a30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_020668ac, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020668ac, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020668ac, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_020668ac, s32 *, 0x18) = arg3;
    func_02035b78();
    if (arg4 == 0) {
        return;
    }
    data_0203b914 = &func_02035a88;
    data_0203b918 = &func_02035b0c;
}
