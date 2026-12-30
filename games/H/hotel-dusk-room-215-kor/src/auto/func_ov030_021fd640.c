#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov030_02202158;
extern M2C_UNK data_ov030_02202188;

void *func_ov030_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov030_02202158;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov030_02202188;
    func_02089acc(arg0 + 0x2DC);
    func_0208c944(arg0 + 0x778);
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    return arg0;
}
