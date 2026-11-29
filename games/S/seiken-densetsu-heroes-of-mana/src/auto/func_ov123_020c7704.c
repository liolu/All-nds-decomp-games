#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_0200efd0(void *);                       /* extern */
s32 func_ov123_020c96c0(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfc50;
extern s32 data_ov123_020dfc54;

void func_ov123_020c7704(void) {
    if (data_ov123_020dfc50 == NULL) {
        return;
    }
    func_02010f74(data_ov123_020dfc50 + 0xE08, 0, 0x3C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE08) = 0;
    func_0200efd0(data_ov123_020dfc50 + 0xE0C);
    data_ov123_020dfc54 = func_ov123_020c96c0(0);
}
