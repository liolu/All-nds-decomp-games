/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov123_020e171c;
extern s32 data_ov123_020e1720;

void DWC_ClearError(void) {
    if (data_ov123_020e171c != 9) {
        data_ov123_020e171c = 0;
        data_ov123_020e1720 = 0;
    }
}
