/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0206ce04(s32);                       /* extern */
s32 func_ov123_0206d1fc(M2C_UNK *);                 /* extern */
extern M2C_UNK data_ov123_020d5118;
extern void *data_ov123_020dbee0;
extern s32 data_ov123_020dbef0;

s32 func_ov123_0206ca7c(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_0206ce04(M2C_FIELD(data_ov123_020dbee0, s32 *, 0x20));
    if (temp_r0 >= 0) {
        data_ov123_020dbef0 = func_ov123_0206d1fc(&data_ov123_020d5118);
    }
    return temp_r0;
}
