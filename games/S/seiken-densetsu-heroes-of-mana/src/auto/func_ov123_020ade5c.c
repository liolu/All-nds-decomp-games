/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a4d7c();                      /* extern */
M2C_UNK func_ov123_020be9ec(void *);                /* extern */
M2C_UNK func_ov123_020c6070(void **);               /* extern */
extern u8 data_ov123_020dfa84;
extern void *data_ov123_020dfa88;

void func_ov123_020ade5c(s32 arg0) {
    func_ov123_020a4d7c();
    if ((arg0 != 0) && (M2C_FIELD(data_ov123_020dfa88, u8 *, 0x116) == 0) && (data_ov123_020dfa84 == 1)) {
        func_ov123_020be9ec(data_ov123_020dfa88 + 0x117);
    }
    func_ov123_020c6070(&data_ov123_020dfa88);
}
