/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021584();                      /* extern */
M2C_UNK func_02028e28();           /* extern */
s8 func_020294d0();                                 /* extern */
M2C_UNK func_0202a470();                      /* extern */
M2C_UNK func_02032454();                 /* extern */
extern M2C_UNK data_021e0cf4;

void func_020323f8(void *arg0) {
    s32 temp_r5;

    func_02028e28(&data_021e0cf4, M2C_FIELD(arg0, u8 *, 0x204), M2C_FIELD(arg0, u8 *, 0x205));
    M2C_FIELD(arg0, s8 *, 0x95)  = func_020294d0();
    M2C_FIELD(arg0, s8 *, 0x218) = 1;
    M2C_FIELD(arg0, s8 *, 0x20F) = 0;
    M2C_FIELD(arg0, s8 *, 0x20E) = 3;
    func_0202a470(arg0);
    temp_r5 = *M2C_FIELD(arg0, s32 **, 0x19C);
    func_02021584(arg0);
    if (temp_r5 != 0) {
        func_02032454(arg0, temp_r5);
    }
}
