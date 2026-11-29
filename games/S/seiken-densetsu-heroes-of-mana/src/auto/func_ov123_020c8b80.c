#include "m2c.h"

M2C_UNK func_0200e2b8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0200ef44(void *);                       /* extern */
s32 func_0200e18c(void *);                          /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_0206fa50(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_020c8c48();                      /* extern */
extern void *data_ov123_020dfc60;

void func_ov123_020c8b80(void) {
    s32 temp_r0;

    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    func_0200ef44(data_ov123_020dfc60 + 4);
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 0x100);
    temp_r0                                  = M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C);
    if (temp_r0 >= 0) {
        func_ov123_0206fa50(temp_r0, 2);
    }
    if (func_0200e18c(data_ov123_020dfc60 + 0x920) == 0) {
        func_0200e2b8(data_ov123_020dfc60 + 0x920, 0);
    }
    if (func_0200e18c(data_ov123_020dfc60 + 0x860) == 0) {
        func_0200e2b8(data_ov123_020dfc60 + 0x860, 0);
    }
    func_ov123_020c8c48();
    func_0200eed4(data_ov123_020dfc60 + 4);
    data_ov123_020dfc60 = NULL;
}
