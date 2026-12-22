#include "m2c.h"

s32 func_02032fa4();                                /* extern */
M2C_UNK func_ov000_020cfb20();           /* extern */
M2C_UNK func_ov000_020d77e4();    /* extern */
extern s32 data_027e103c;
extern M2C_UNK data_ov000_020eec9c;

s32 func_0203c13c(void *arg0) {
    if (func_02032fa4() != 0) {
        return 0;
    }
    func_ov000_020d77e4(&data_ov000_020eec9c, 6);
    func_ov000_020cfb20(data_027e103c, arg0);
    M2C_FIELD(arg0, s8 *, 0x585)  = 1;
    M2C_FIELD(arg0, s8 *, 0x584)  = 1;
    M2C_FIELD(arg0, s32 *, 0x140) = 0x16000;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    return 1;
}
