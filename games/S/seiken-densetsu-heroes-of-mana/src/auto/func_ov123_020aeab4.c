/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 f0, f4, f8, fc, f10, f14;
    u8 f18;
} S;
void func_02010910(void);
u8 func_ov123_020ae014(void);
s32 func_ov123_020ae648(s32, s32);
s32 func_ov123_020c411c(void);
void func_ov123_020c431c(void *, S *);
u8 *func_ov123_020c60e4(s32, s32);
s32 func_ov123_020c72a4(s32, void *, s32, s32);
extern S data_ov123_020d9324;
extern u8 *data_ov123_020dfab4;
extern s32 data_ov123_020dfabc;
extern u8 func_ov123_020ae750;
void func_ov123_020aeab4(s32 arg0) {
    S s;
    u8 *r;

    r                            = func_ov123_020c60e4(0x1E2A4, 0x20);
    data_ov123_020dfab4          = r;
    *(s32 *) (r + 0x1E298)       = arg0;
    data_ov123_020dfab4[0x1E2A0] = 0;
    data_ov123_020dfab4[0x1E2A1] = 0;
    s                            = data_ov123_020d9324;
    s.f4                         = func_ov123_020ae648(data_ov123_020dfabc, 0);
    s.f8                         = func_ov123_020ae648(data_ov123_020dfabc, 1);
    s.f18                        = func_ov123_020ae014() + 0x31;
    func_ov123_020c431c(data_ov123_020dfab4, &s);
    if (func_ov123_020c411c() == 0) {
        func_02010910();
    }
    *(s32 *) (data_ov123_020dfab4 + 0x1E29C) = func_ov123_020c72a4(0, &func_ov123_020ae750, 0, 0x78);
}
