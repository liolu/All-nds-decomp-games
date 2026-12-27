/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d8a0();                       /* extern */
s32 func_ov000_0208527c();     /* extern */
M2C_UNK func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208c040;
extern s32 data_ov000_0208ed2c;
extern M2C_UNK func_ov000_02081210;

void func_ov000_020811c4(s32 arg0) {
    data_ov000_0208ed2c =
        func_ov000_0208527c(func_ov000_0206d8a0(*((M2C_UNK *) ((s8 *) &data_ov000_0208c040 + (arg0 * 4)))), 0, 4);
    func_ov000_02087d94(1, &func_ov000_02081210, 0, 0x78);
}
