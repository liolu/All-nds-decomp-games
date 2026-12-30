#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02025d78();                         /* extern */
M2C_UNK func_0206558c();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */
M2C_UNK func_0208c958();                         /* extern */
M2C_UNK func_0209b098();                         /* extern */
M2C_UNK func_020dbf54(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_ov025_021fd820(s32 arg0) {
    func_01ff987c(arg0 + 0x1968);
    func_0209b098(arg0 + 0x1950);
    func_0209b098(arg0 + 0x1944);
    func_020dbf54(arg0 + 0x4F4, 0x190, 0xC, func_0209b098);
    func_0208c958(arg0 + 0x480);
    func_0208c958(arg0 + 0x448);
    func_02089c14(arg0 + 0x2DC);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
