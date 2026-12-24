/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0205db8c(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_0207f7f4(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_020b11a4;
extern M2C_UNK data_020b11ac;
extern M2C_UNK data_020b11b0;
extern M2C_UNK data_020b11b4;
extern M2C_UNK data_020b11bc;
extern M2C_UNK data_020b11c0;
extern M2C_UNK data_020b11c4;
extern M2C_UNK data_020b11c8;

void func_0205d6e4(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    func_0207f7f4(arg1, 0, 0x10);
    temp_r0                     = arg0 * 0x5C;
    M2C_FIELD(arg1, s16 *, 0)   = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11a4 + temp_r0));
    M2C_FIELD(arg1, s16 *, 2)   = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11ac + temp_r0));
    M2C_FIELD(arg1, s16 *, 4)   = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11b0 + temp_r0));
    M2C_FIELD(arg1, s16 *, 6)   = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11b4 + temp_r0));
    M2C_FIELD(arg1, s16 *, 8)   = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11bc + temp_r0));
    M2C_FIELD(arg1, s16 *, 0xA) = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11c0 + temp_r0));
    M2C_FIELD(arg1, s16 *, 0xC) = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11c4 + temp_r0));
    M2C_FIELD(arg1, s16 *, 0xE) = (s16) * ((M2C_UNK *) ((s8 *) &data_020b11c8 + temp_r0));
    if (arg2 == 1) {
        return;
    }
    func_0205db8c(arg0, arg1, -1);
}
