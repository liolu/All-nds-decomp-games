/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff96b4(); /* extern */
M2C_UNK func_ov001_020cc2a8();               /* extern */
M2C_UNK func_ov001_020cc2cc();               /* extern */
s32 func_ov001_0212fde0();                   /* extern */
extern M2C_UNK data_ov001_0217854c;

s32 func_ov001_020d5068(s32 arg0) {
    func_ov001_020cc2a8(0x18);
    func_ov001_020cc2cc(5);
    M2C_FIELD(&data_ov001_0217854c, s32 *, 4) = 0;
    if (func_ov001_0212fde0(0x294) != 0) {
        func_01ff96b4(0x12, 4, 2, 6, 1);
        func_01ff96b4(0x18, 4, 4, 6, 1);
    }
    return arg0;
}
