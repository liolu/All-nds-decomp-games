/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ccdec();            /* extern */
extern s32 data_020ea8b0;
extern s32 data_020ea8b4;
extern s32 data_020ea8b8;

void func_02030d10(void *arg0, s32 arg1) {
    func_020ccdec(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020ea8b8;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020ea8b4;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020ea8b0;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
