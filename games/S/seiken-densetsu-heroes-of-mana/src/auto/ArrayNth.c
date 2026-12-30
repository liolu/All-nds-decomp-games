/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53a4;

s32 ArrayNth(void *array, s32 index) {
    if ((index < 0) || (index >= M2C_FIELD(array, s32 *, 0))) {
        __msl_assertion_failed(&data_ov123_020d53a4, &data_ov123_020d5398, 0, 0x94);
    }
    if ((index < 0) || (index >= M2C_FIELD(array, s32 *, 0))) {
        return 0;
    }
    return (M2C_FIELD(array, s32 *, 8) * index) + M2C_FIELD(array, s32 *, 0x14);
}
