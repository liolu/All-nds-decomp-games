#include "m2c.h"
void func_ov123_020c1c4c(s32, u8, u8);
extern u8 data_ov123_020d7fe8[];
extern u8 data_ov123_020e4644;
extern u8 *data_ov123_020e4654;
void func_ov123_020baea8(void) {
    u8 t = data_ov123_020d7fe8[data_ov123_020e4644 - 0xB];
    func_ov123_020c1c4c(*(s32 *) (data_ov123_020e4654 + 0x10), t, t);
}
