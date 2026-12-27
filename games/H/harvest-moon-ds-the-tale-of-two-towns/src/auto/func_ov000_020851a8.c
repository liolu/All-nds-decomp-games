/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02017260();                         /* extern */
M2C_UNK func_020172d0();                         /* extern */
extern void *data_ov000_0208ed4c;

s32 func_ov000_020851a8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02017260(M2C_FIELD(data_ov000_0208ed4c, u16 *, 0xE4));
            return 0;
        case 10:
            func_020172d0(M2C_FIELD(data_ov000_0208ed4c, u16 *, 0xE4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
