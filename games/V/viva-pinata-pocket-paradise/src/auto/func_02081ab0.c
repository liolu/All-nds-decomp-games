/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020812b4();                            /* extern */
M2C_UNK func_02081374();                         /* extern */
M2C_UNK func_02081524();                            /* extern */
M2C_UNK func_02081674();                            /* extern */
M2C_UNK func_020817bc();                            /* extern */
M2C_UNK func_02082bcc();                         /* extern */
M2C_UNK func_02082ea8();                         /* extern */
M2C_UNK func_020863b0();                         /* extern */
extern M2C_UNK data_020cdfe0;
extern M2C_UNK data_020ce060;
extern M2C_UNK data_020ce360;

void func_02081ab0(void) {
    if (M2C_FIELD(&data_020ce360, s32 *, 0x10) != -1) {
        func_02081374(0);
    }
    func_02081524();
    func_020817bc();
    func_02081674();
    if (M2C_FIELD(&data_020cdfe0, s32 *, 0x40) != 0) {
        func_02082bcc();
        M2C_FIELD(&data_020cdfe0, s32 *, 0x40) = 0;
    }
    if (M2C_FIELD(&data_020ce060, s32 *, 0x58) != 0) {
        func_020863b0(M2C_FIELD(&data_020ce060, s32 *, 0x60));
        func_02082ea8(M2C_FIELD(&data_020ce060, s32 *, 0x58));
        func_02082bcc(M2C_FIELD(&data_020ce060, s32 *, 0x58));
        M2C_FIELD(&data_020ce060, s32 *, 0x58) = 0;
        func_020812b4();
    }
}
