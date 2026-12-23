/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202957c(); /* extern */
extern M2C_UNK data_020aaf90;

s32 func_02029b48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 3);
    func_0202957c(arg0, 0, arg0 + 0x14 + (M2C_FIELD(arg0, s32 *, 0x10) * 4), &data_020aaf90, 2);
    return 0;
}
