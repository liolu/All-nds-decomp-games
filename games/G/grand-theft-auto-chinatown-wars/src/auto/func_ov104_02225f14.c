/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b780c();                             /* extern */
M2C_UNK func_ov104_02225d10();              /* extern */
M2C_UNK func_ov104_02225ef0();         /* extern */

void func_ov104_02225f14(s32 arg0) {
    func_ov104_02225ef0(arg0 + 0x24, func_020b780c(0x32), 1);
    func_ov104_02225d10(arg0, 1);
}
