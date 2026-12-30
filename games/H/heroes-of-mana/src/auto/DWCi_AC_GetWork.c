/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 sAcWork;
extern s32 sAcWcmWork;
extern s32 data_ov123_020e1664;
extern s32 data_ov123_020e1668;
extern s32 sAcParam;

s32 DWCi_AC_GetWork(s32 type) {
    if (type & 1) {
        return sAcParam;
    }
    if (type & 2) {
        return sAcWcmWork;
    }
    if (type & 4) {
        return data_ov123_020e1664;
    }
    if (type & 8) {
        return data_ov123_020e1668;
    }
    if (type & 0x10) {
        return sAcWork;
    }
    return 0;
}
