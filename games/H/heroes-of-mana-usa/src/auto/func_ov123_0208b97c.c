/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0208ba24(s32, M2C_UNK *);            /* extern */
extern M2C_UNK data_ov123_020db594;
extern M2C_UNK data_ov123_020db5b0;
extern s32 data_ov123_020e12c0;
extern s32 data_ov123_020e12c4;
extern s32 data_ov123_020e12c8;
extern s32 data_ov123_020e12cc;

s32 func_ov123_0208b97c(void) {
    if (data_ov123_020e12cc == 0) {
        data_ov123_020e12cc = func_ov123_0208ba24(data_ov123_020e12c4, &data_ov123_020db594);
    }
    if (data_ov123_020e12c8 == 0) {
        data_ov123_020e12c8 = func_ov123_0208ba24(data_ov123_020e12c0, &data_ov123_020db5b0);
    }
    if ((data_ov123_020e12cc == 0) || (data_ov123_020e12c8 == 0)) {
        return 0;
    }
    return 1;
}
