/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_ov104_02225d10();              /* extern */
M2C_UNK func_ov104_02225ef0();         /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov104_02225eac(s32 arg0) {
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    func_ov104_02225ef0(arg0 + 0x24, func_020b780c(0x19), 1);
    func_ov104_02225d10(arg0, 0);
}
