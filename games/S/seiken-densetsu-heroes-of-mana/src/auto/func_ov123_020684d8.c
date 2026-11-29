/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0200ddf8(s32);
u64 func_0200fdf8(void);
void func_ov123_0206b998(s32);
void func_ov123_0206c6f8(s32);
extern u8 data_ov123_020da6a8;
extern void (*data_ov123_020da6c8)(void);
extern s32 (*data_ov123_020da6f8)(void);
extern s32 data_ov123_020da700;

void func_ov123_020684d8(void) {
    s32 t0;
    data_ov123_020da6c8();
    if (data_ov123_020da700 == 0) {
        return;
    }
    func_ov123_0206b998(data_ov123_020da700);
    func_0200ddf8(0x64);
    func_ov123_0206b998(data_ov123_020da700);
    t0 = (s32) (func_0200fdf8() >> 16);
    while (data_ov123_020da6f8() != 0 && (s32) (func_0200fdf8() >> 16) - t0 < 0x17) {
        if (data_ov123_020da6a8 != 0) {
            func_ov123_0206c6f8(4);
            return;
        }
        func_0200ddf8(0x64);
    }
}
