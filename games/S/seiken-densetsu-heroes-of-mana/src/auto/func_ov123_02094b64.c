/* compiler: 1.2/sp3 */
/* near start: 10 diffs with profile "1.2/sp3" */
#include "m2c.h"

s32 func_0200e18c(void *);                          /* extern */
M2C_UNK func_ov123_02092ab0(void *);                /* extern */
s32 func_ov123_0209492c();                          /* extern */
M2C_UNK func_ov123_02095314(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020dcbf0;

s32 func_ov123_02094b64(void) {
    s32 temp_r0;

    if (data_ov123_020dcbf0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020dcbf0, s32 *, 0x1ba8) == 0) {
        return 1;
    }
    if (func_0200e18c(data_ov123_020dcbf0 + 0x1b3c) == 1) {
        temp_r0 = M2C_FIELD(data_ov123_020dcbf0, s32 *, 0x1028);
        switch (temp_r0) {
            case 8:
                if (func_ov123_0209492c() == 0) {
                    func_ov123_02092ab0(data_ov123_020dcbf0 + 8);
                    return 4;
                }
                func_ov123_02092ab0(data_ov123_020dcbf0 + 8);
                return 3;
            case 7:
                func_ov123_02092ab0(data_ov123_020dcbf0 + 8);
                return 5;
            default:
                func_ov123_02092ab0(data_ov123_020dcbf0 + 8);
                func_ov123_02095314(0x11, 0xFFFFA1DB);
                return 4;
        }
    }
    return 2;
}