/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
extern M2C_UNK data_ov123_020d6dac;
extern M2C_UNK data_ov123_020d6db8;

void func_ov123_0208441c(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_02023580(&data_ov123_020d6dac, &data_ov123_020d6db8, 0, 0x19c);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}
