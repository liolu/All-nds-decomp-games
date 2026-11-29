/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020b2a18(void);
void func_ov123_020b2a14(void);
void func_ov123_020b29b8(void);
s32 func_ov123_020addec(void);
void func_ov123_020c71e4(s32, s32);
void func_ov123_020ae09c(void *);
void func_ov123_020bf2c8(void);
void func_ov123_020c0fdc(s32, s32, s32, s32, s32);
void func_ov123_020bf32c(s32);
void func_ov123_020a9d64(void);
extern s32 data_ov123_020dfb04;
extern u8 data_ov123_020dfafc;
extern u8 func_ov123_020b2730;
extern u8 func_ov123_020b27b4;

void func_ov123_020b2a60(void) {
    s32 r;
    func_ov123_020b2a18();
    func_ov123_020b2a14();
    func_ov123_020b29b8();
    r = func_ov123_020addec();
    switch (r) {
        case 0:
            return;
        case 1: {
            s32 v = data_ov123_020dfb04;
            if (v == 0) {
                return;
            }
            data_ov123_020dfafc = 1;
            func_ov123_020c71e4(1, v);
            data_ov123_020dfb04 = 0;
            func_ov123_020ae09c(&func_ov123_020b2730);
            break;
        }
        case 2:
            if (data_ov123_020dfb04 == 0) {
                return;
            }
            func_ov123_020bf2c8();
            func_ov123_020c0fdc(0xC, 1, 1, -1, 0);
            func_ov123_020bf32c(9);
            func_ov123_020a9d64();
            func_ov123_020c71e4(1, data_ov123_020dfb04);
            data_ov123_020dfb04 = 0;
            func_ov123_020ae09c(&func_ov123_020b27b4);
            break;
    }
}
