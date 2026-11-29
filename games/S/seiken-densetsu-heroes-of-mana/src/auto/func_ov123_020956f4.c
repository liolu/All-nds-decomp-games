#include "m2c.h"

M2C_UNK func_0200ddf8(M2C_UNK);                     /* extern */
s32 func_ov123_0208d43c();                          /* extern */
extern void *data_ov123_020dcc04;

void func_ov123_020956f4(void) {
    if (data_ov123_020dcc04 == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dcc04, u16 *, 4) == 1) {
        data_ov123_020dcc04 = NULL;
        return;
    }
    if (func_ov123_0208d43c() == 0) {
        do {
            func_0200ddf8(0xA);
        } while (func_ov123_0208d43c() == 0);
    }
    data_ov123_020dcc04 = NULL;
}
