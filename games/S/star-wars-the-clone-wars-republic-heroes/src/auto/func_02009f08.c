/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02009f9c();                 /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a26f4;
extern M2C_UNK data_020a2728;
extern M2C_UNK data_020aae74;
extern M2C_UNK data_020ab29c;
extern M2C_UNK data_020accc4;
extern u8 data_020bc27d;
extern M2C_UNK func_0200ace0;

void *func_02009f08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a26f4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2728;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x270)  = 0;
    M2C_FIELD(arg0, s32 *, 0x274)  = 0;
    M2C_FIELD(arg0, s32 *, 0x278)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x27C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x288)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28C)  = -1;
    M2C_FIELD(arg0, s32 *, 0x290)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8)  = 0;
    func_02009f9c(arg0, M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(&data_020accc4, void **, 4)                  = arg0;
    temp_r3                                                = data_020bc27d;
    data_020bc27d                                          = temp_r3 + 1;
    *((M2C_UNK *) ((s8 *) &data_020ab29c + (temp_r3 * 4))) = &func_0200ace0;
    return arg0;
}
