/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200d0b8();                              /* extern */
M2C_UNK func_020edbec();              /* extern */
s32 func_020ee2fc();                  /* extern */
extern M2C_UNK data_021ede18;

void func_02099e84(void *arg0, s32 arg1) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0x1B4) = arg1;
    temp_r4                       = func_0200d0b8(arg0);
    M2C_FIELD(temp_r4, u32 *, 4)  = (u32) ((u32) (func_020ee2fc(&data_021ede18, arg1) - 0x06880000) >> 4);
    func_020edbec(&data_021ede18, M2C_FIELD(arg0, s32 *, 0x1B4));
}
