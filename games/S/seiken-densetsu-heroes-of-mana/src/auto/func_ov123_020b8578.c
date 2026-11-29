#include "m2c.h"
M2C_UNK func_ov123_020b7e6c();
M2C_UNK func_ov123_020bf21c(s8);
void *func_ov123_020bf244();
extern void *data_ov123_020dfb34;

void func_ov123_020b8578(s8 arg0) {
    u8 v = M2C_FIELD(func_ov123_020bf244(), u8 *, 0xF6);
    if (v == arg0) {
        return;
    }
    M2C_FIELD(data_ov123_020dfb34, s8 *, 0x43) = arg0;
    func_ov123_020bf21c(arg0);
    func_ov123_020b7e6c();
}
