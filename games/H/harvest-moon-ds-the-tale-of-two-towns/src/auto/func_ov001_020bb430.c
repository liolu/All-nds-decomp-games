/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bc84();            /* extern */
u32 func_0200c0e4();                                /* extern */
s32 func_0200c124(); /* extern */
void *func_ov001_0208556c();                 /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0205a6ac;

s32 func_ov001_020bb430(void) {
    if (data_0205a6ac != 0xB) {
        return 0;
    }
    if (func_0200c0e4() < 1U) {
        return 0;
    }
    if (func_0200c124(0x14, 0, 0x1A, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) (M2C_FIELD(func_ov001_0208556c(0x47), s32 *, 4) * 2) >> 0x1D) != 0) {
        return 0;
    }
    func_0200bc84(0x17, 0);
    return 1;
}
