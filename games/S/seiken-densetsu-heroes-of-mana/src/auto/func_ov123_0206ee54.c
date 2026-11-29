/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200ddf8(M2C_UNK);                     /* extern */
M2C_UNK func_ov123_0206c324();                      /* extern */
M2C_UNK func_ov123_0206c384(M2C_UNK);               /* extern */
s32 func_ov123_0206cda0();                          /* extern */
s32 func_ov123_0206ed20();                          /* extern */
extern s32 data_ov123_020da700;
extern void *data_ov123_020dbee0;
extern s32 data_ov123_020dbee8;
extern M2C_UNK data_ov123_020dbef4;

s32 func_ov123_0206ee54(void) {
    s32 temp_r0;

    if (data_ov123_020dbee8 == 0) {
        data_ov123_020dbee8 = data_ov123_020da700;
    }
    if (func_ov123_0206ed20() == -0x1A) {
        do {
            func_0200ddf8(0x64);
        } while (func_ov123_0206ed20() == -0x1A);
    }
    temp_r0 = func_ov123_0206cda0();
    if (temp_r0 >= 0) {
        func_ov123_0206c324();
        func_ov123_0206c384(0);
        if (M2C_FIELD(data_ov123_020dbee0, s32 *, 0x28) == 0) {
            M2C_FIELD(data_ov123_020dbee0, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_ov123_020dbef4, s32 *, 0x1C));
        }
        data_ov123_020dbee0 = NULL;
    }
    return temp_r0;
}
