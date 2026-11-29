/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02087884(s32, M2C_UNK *);            /* extern */
extern M2C_UNK data_ov123_020d6e34;
extern M2C_UNK data_ov123_020d6e50;
extern s32 data_ov123_020dc7bc;
extern s32 data_ov123_020dc7c0;
extern s32 data_ov123_020dc7c4;
extern s32 data_ov123_020dc7c8;

s32 func_ov123_020877dc(void) {
    if (data_ov123_020dc7c8 == 0) {
        data_ov123_020dc7c8 = func_ov123_02087884(data_ov123_020dc7c0, &data_ov123_020d6e34);
    }
    if (data_ov123_020dc7c4 == 0) {
        data_ov123_020dc7c4 = func_ov123_02087884(data_ov123_020dc7bc, &data_ov123_020d6e50);
    }
    if ((data_ov123_020dc7c8 == 0) || (data_ov123_020dc7c4 == 0)) {
        return 0;
    }
    return 1;
}
