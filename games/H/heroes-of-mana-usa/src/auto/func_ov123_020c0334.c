/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern s8 data_ov123_020e4678;
extern s8 data_ov123_020e4680;
extern s8 data_ov123_020e467c;
extern s8 data_ov123_020d81b0[];
extern u8 data_ov123_020d8230[];
extern u8 data_ov123_020d8232[];
extern u8 data_ov123_020d8234[];
extern void func_ov123_020c01e4(void);
u8 *func_ov123_020c35d4(void);
s32 func_ov123_020b2388(void);
void func_ov123_020c0240(void);
void func_ov123_020ae8b8(void);
s32 func_ov123_020ae2a4(s32, s32, s32);
void func_ov123_020ae530(s32);
s32 func_ov123_020b2350(s32);
void func_ov123_020ae668(s32, s32, s32, s32);
void func_ov123_020b2410(void (*)(void));
void func_ov123_020c0334(void) {
    u8 *st;
    s32 k, a, b, c, d, e;
    u8 *pa, *pb, *pc, *pd;
    st                  = func_ov123_020c35d4();
    data_ov123_020e4680 = 0;
    if (data_ov123_020e4678 == 0) {
        data_ov123_020e4678 = 1;
    }
    if (func_ov123_020b2388() != 0) {
        if (data_ov123_020e467c == 2) {
            data_ov123_020e467c = 0;
        }
        if (data_ov123_020e4678 == 2) {
            data_ov123_020e4678 = 1;
        }
    }
    func_ov123_020c0240();
    func_ov123_020ae8b8();
    k = func_ov123_020b2388();
    func_ov123_020ae2a4(0x32, data_ov123_020d81b0[k], st[0xf4] + 1);
    func_ov123_020ae530(1);
    func_ov123_020ae668(*(u16 *) (data_ov123_020d8230 + func_ov123_020b2350(1) * 32 + data_ov123_020e467c * 8),
                        *(u16 *) (data_ov123_020d8234 + func_ov123_020b2350(1) * 32 + data_ov123_020e467c * 8),
                        *(u16 *) (data_ov123_020d8232 + func_ov123_020b2350(1) * 32 + data_ov123_020e467c * 8),
                        *(u16 *) (data_ov123_020d8234 + 2 + func_ov123_020b2350(1) * 32 + data_ov123_020e467c * 8));
    func_ov123_020b2410(func_ov123_020c01e4);
}
