/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203c8e8();                         /* extern */
s32 func_0203df68();                                /* extern */
M2C_UNK func_0203dfe0();             /* extern */
M2C_UNK func_02084364();            /* extern */
s32 func_0208c0ac(); /* extern */
M2C_UNK func_020d9778();                 /* extern */
M2C_UNK func_ov002_02140f60();       /* extern */

void func_ov002_0213fdc4(void *arg0, M2C_UNK arg1) {
    if (func_0203df68() == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) =
            func_0208c0ac(0, arg1, 0x10, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60));
    }
    func_0203dfe0(arg0, arg1);
    func_ov002_02140f60(arg0, arg1);
    func_02084364(6, arg1);
    func_020d9778(arg0, func_0203c8e8(arg1));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x400);
}
