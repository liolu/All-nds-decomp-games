/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a70();            /* extern */
s32 func_0204d710();                    /* extern */
extern M2C_UNK data_0208dde0;
extern M2C_UNK data_020a2544;
extern M2C_UNK data_020a2578;
extern s32 data_020acca8;
extern s32 data_020accac;
extern s32 data_020accb0;

void *func_020084e8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_02006a70(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2544;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2578;
    M2C_FIELD(arg0, s16 *, 0x1E)   = 0;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x28)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) * ((M2C_UNK *) ((s8 *) &data_0208dde0 + (M2C_FIELD(arg0, s32 *, 0x24) * 4)));
    temp_r0 = func_0204d710(data_020acca8, M2C_FIELD(arg0, s32 *, 0x24), (u8) (M2C_FIELD(arg0, s32 *, 0x28) + 1));
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r0;
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((u32) (temp_r0 - 1) >> 2) + 1);
    }
    return arg0;
}
