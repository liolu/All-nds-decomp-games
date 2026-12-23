/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ccf8();           /* extern */
M2C_UNK func_02043408();                         /* extern */
extern M2C_UNK data_02146498;

void func_0204370c(void *arg0) {
    func_02043408(M2C_FIELD(arg0, s32 *, 0x48));
    func_0203ccf8(&data_02146498, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
