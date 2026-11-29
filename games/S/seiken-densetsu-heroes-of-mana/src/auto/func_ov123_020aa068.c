/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020ae014();                          /* extern */
extern M2C_UNK data_ov123_020d324c;

s32 func_ov123_020aa068(void) {
    return *(s32 *) ((u8 *) &data_ov123_020d324c + (func_ov123_020ae014() * 4));
}
