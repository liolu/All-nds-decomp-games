/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *value_for_key();
extern M2C_UNK data_ov123_020db3ec;

s32 *value_for_key_safe(void) {
    s32 *value;

    value = value_for_key();
    if (value == NULL) {
        value = &data_ov123_020db3ec;
    }
    return value;
}
