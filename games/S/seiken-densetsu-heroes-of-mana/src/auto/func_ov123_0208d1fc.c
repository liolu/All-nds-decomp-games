/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov123_020dcb38;
extern s32 data_ov123_020dcb3c;
extern s32 data_ov123_020dcb40;
extern s32 data_ov123_020dcb44;
extern s32 data_ov123_020dcb48;

s32 func_ov123_0208d1fc(s32 arg0) {
    if (arg0 & 1) {
        return data_ov123_020dcb48;
    }
    if (arg0 & 2) {
        return data_ov123_020dcb3c;
    }
    if (arg0 & 4) {
        return data_ov123_020dcb40;
    }
    if (arg0 & 8) {
        return data_ov123_020dcb44;
    }
    if (arg0 & 0x10) {
        return data_ov123_020dcb38;
    }
    return 0;
}
