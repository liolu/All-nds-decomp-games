/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020cb454();                     /* extern */
M2C_UNK func_ov001_020efa90();      /* extern */

s32 func_ov001_020d095c(s32 arg0, void *arg1) {
    func_ov001_020efa90(0, 0x32);
    func_ov001_020efa90(1, 0x62);
    func_ov001_020efa90(2, 0x66);
    func_ov001_020efa90(3, 0x60);
    func_ov001_020efa90(4, 0x36);
    func_ov001_020efa90(5, 0x44);
    M2C_FIELD(func_ov001_020cb454(M2C_FIELD(arg1, s16 *, 0x7A)), s8 *, 0x19) = 7;
    return arg0;
}
