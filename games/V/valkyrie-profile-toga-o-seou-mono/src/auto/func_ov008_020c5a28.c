/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02021108();
s32 func_02005a7c();
void func_02003368();
void func_020033bc();
void func_ov008_020c29d4();
extern M2C_UNK data_020bcc00;

void func_ov008_020c5a28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r2;

    func_02021108(arg0, &sp0);
    func_02005a7c(M2C_FIELD(sp0, s32 *, 0xC), M2C_FIELD(sp0, s32 *, 8));
    temp_r2 = arg2 << 5;
    temp_r1 = arg1 << 5;
    if (arg3 == 0) {
        func_02003368(M2C_FIELD(sp0, s32 *, 0xC), temp_r1, temp_r2);
    } else if (arg3 == 1) {
        func_020033bc(M2C_FIELD(sp0, s32 *, 0xC), temp_r1, temp_r2);
    }
    func_ov008_020c29d4(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), arg0);
}
