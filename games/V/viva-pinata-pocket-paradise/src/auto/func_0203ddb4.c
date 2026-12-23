/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();              /* extern */
M2C_UNK func_0203dac8();                         /* extern */
M2C_UNK func_0207ca90();              /* extern */
extern M2C_UNK data_020c3570;
extern M2C_UNK data_020c35ac;
extern M2C_UNK data_020c35b0;
extern M2C_UNK data_020c35b4;

void func_0203ddb4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0203dac8(0xE);
    M2C_FIELD(&data_020c3570, s32 *, 0x38) = arg1;
    if (M2C_FIELD(&data_020c3570, s32 *, 0x40) != arg2) {
        if (M2C_FIELD(&data_020c3570, s32 *, 0x40) != 0) {
            func_02004184(M2C_FIELD(&data_020c3570, s32 *, 0x40) + 4, &data_020c35ac);
        }
        M2C_FIELD(&data_020c3570, s32 *, 0x40) = arg2;
        if (arg2 != 0) {
            func_02004174(arg2 + 4, &data_020c35ac);
        }
    }
    M2C_FIELD(&data_020c3570, s32 *, 0x5C) = arg3;
    if (arg0 != 0) {
        func_0207ca90(arg0, &data_020c35b4);
        return;
    }
    M2C_FIELD(&data_020c35b0, s16 *, 4) = 0;
}
