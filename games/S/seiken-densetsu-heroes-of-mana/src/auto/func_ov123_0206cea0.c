/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200e4b0(s32, M2C_UNK *, s32, s32, s32, s32); /* extern */
M2C_UNK func_0200eda0(s32, s32, u8);          /* extern */
M2C_UNK func_0200efd0(s32);                          /* extern */
M2C_UNK func_0200e084(s32);                 /* extern */
s32 func_ov123_0206d050(void *);                    /* extern */
extern M2C_UNK func_ov123_0206cb04;

s32 func_ov123_0206cea0(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = arg0 + func_ov123_0206d050(arg2);
    func_0200eda0(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_0200efd0(arg1 + 0xE0);
    func_0200e4b0(arg1 + 0x20, &func_ov123_0206cb04, arg1, temp_r4, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_0200e084(arg1 + 0x20);
    return temp_r4;
}
