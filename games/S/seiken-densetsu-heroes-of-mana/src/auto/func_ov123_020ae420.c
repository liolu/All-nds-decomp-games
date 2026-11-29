/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020147b8(s32);
void func_020095a8();
void func_020095f0(s32);
void func_0201826c(void);
void func_02016a34(void);
void func_0200949c(void);
s32 func_0200ff30(void);
s32 func_020103d8(void);
void func_02010910(void);
void func_ov123_020a1a38(void);
void func_ov123_020c470c(void);
void func_ov123_020c54a0(void);
void func_ov123_020c6070(s32 *);
s32 func_ov123_020c60e4(s32, s32);
void func_ov123_020c615c(s32);
void func_ov123_020c67d4(void);
void func_ov123_020c68c8(void);
void func_ov123_020c70c4(void);
void func_ov123_020c73d4(void);
extern s32 data_ov123_020dfa94;

void func_ov123_020ae420(void) {
    s32 sp0;
    u16 ime                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    func_020095a8(0, ime);
    *(volatile s32 *) 0x04001000 &= ~0x10000;
    if (func_0200ff30() == 0) {
        func_02010910();
    }
    if (func_020103d8() == 0) {
        func_02010910();
    }
    func_020095f0(0);
    func_0200949c();
    func_020147b8(-1);
    func_02016a34();
    func_0201826c();
    func_020095a8();
    *(volatile s32 *) 0x04001000 &= ~0x10000;
    func_ov123_020c70c4();
    func_ov123_020c615c(data_ov123_020dfa94);
    func_ov123_020c68c8();
    func_ov123_020c73d4();
    func_ov123_020c470c();
    func_ov123_020c67d4();
    func_ov123_020c54a0();
    sp0 = func_ov123_020c60e4(0x700, 0x20);
    func_ov123_020a1a38();
    func_ov123_020c6070(&sp0);
}
