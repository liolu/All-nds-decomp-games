/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020af6c4();          /* extern */
M2C_UNK func_020af71c();                 /* extern */
M2C_UNK func_020af804();            /* extern */
extern M2C_UNK data_ov103_0222eac4;

void func_ov103_02229a9c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov103_0222eac4, 0);
    func_020af804(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0);
    func_020af71c(arg0, M2C_FIELD(arg0, s32 *, 0x34));
}
