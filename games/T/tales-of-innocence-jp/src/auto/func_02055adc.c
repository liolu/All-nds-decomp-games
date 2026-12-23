/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055bc8();                            /* extern */
extern M2C_UNK *data_020a0aec;
extern M2C_UNK *data_020a0af0;
extern M2C_UNK data_021113e4;
extern M2C_UNK func_02055b14;
extern M2C_UNK func_02055b78;

void func_02055adc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_021113e4, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_021113e4, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_021113e4, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_021113e4, s32 *, 0x18) = arg3;
    func_02055bc8();
    if (arg4 != 0) {
        data_020a0aec = &func_02055b14;
        data_020a0af0 = &func_02055b78;
    }
}
