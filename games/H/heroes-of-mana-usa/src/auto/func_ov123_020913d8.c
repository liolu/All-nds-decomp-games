/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov123_020e163c;
extern s32 data_ov123_020e1640;
extern s32 data_ov123_020e1644;
extern s32 data_ov123_020e1648;
extern s32 data_ov123_020e164c;

s32 func_ov123_020913d8(s32 arg0) {
    if (arg0 & 1) {
        return data_ov123_020e164c;
    }
    if (arg0 & 2) {
        return data_ov123_020e1640;
    }
    if (arg0 & 4) {
        return data_ov123_020e1644;
    }
    if (arg0 & 8) {
        return data_ov123_020e1648;
    }
    if (arg0 & 0x10) {
        return data_ov123_020e163c;
    }
    return 0;
}
