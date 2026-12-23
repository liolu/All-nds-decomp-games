/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02009714();                 /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a26a8;
extern M2C_UNK data_020a26dc;
extern M2C_UNK data_020aae74;

void *func_020096c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a26a8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a26dc;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = -1;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x148)  = 0;
    func_02009714(arg0, 0x1958);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    return arg0;
}
