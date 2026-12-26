/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern s8 data_ov123_020dfb58;
extern s8 data_ov123_020dfb60;
extern s8 data_ov123_020dfb5c;
extern s8 data_ov123_020d3a34[];
extern u8 data_ov123_020d3ab4[];
extern u8 data_ov123_020d3ab6[];
extern u8 data_ov123_020d3ab8[];
extern void func_ov123_020bbe54(void);
u8 *func_ov123_020bf244(void);
s32 func_ov123_020ae014(void);
void func_ov123_020bbeb0(void);
void func_ov123_020aa58c(void);
s32 func_ov123_020a9f78(s32, s32, s32);
void func_ov123_020aa204(s32);
s32 func_ov123_020adfdc(s32);
void func_ov123_020aa33c(s32, s32, s32, s32);
void func_ov123_020ae09c(void (*)(void));
void func_ov123_020bbfa4(void) {
    u8 *st;
    s32 k, a, b, c, d, e;
    u8 *pa, *pb, *pc, *pd;
    st                  = func_ov123_020bf244();
    data_ov123_020dfb60 = 0;
    if (data_ov123_020dfb58 == 0) {
        data_ov123_020dfb58 = 1;
    }
    if (func_ov123_020ae014() != 0) {
        if (data_ov123_020dfb5c == 2) {
            data_ov123_020dfb5c = 0;
        }
        if (data_ov123_020dfb58 == 2) {
            data_ov123_020dfb58 = 1;
        }
    }
    func_ov123_020bbeb0();
    func_ov123_020aa58c();
    k = func_ov123_020ae014();
    func_ov123_020a9f78(0x32, data_ov123_020d3a34[k], st[0xf4] + 1);
    func_ov123_020aa204(1);
    func_ov123_020aa33c(*(u16 *) (data_ov123_020d3ab4 + func_ov123_020adfdc(1) * 32 + data_ov123_020dfb5c * 8),
                        *(u16 *) (data_ov123_020d3ab8 + func_ov123_020adfdc(1) * 32 + data_ov123_020dfb5c * 8),
                        *(u16 *) (data_ov123_020d3ab6 + func_ov123_020adfdc(1) * 32 + data_ov123_020dfb5c * 8),
                        *(u16 *) (data_ov123_020d3ab8 + 2 + func_ov123_020adfdc(1) * 32 + data_ov123_020dfb5c * 8));
    func_ov123_020ae09c(func_ov123_020bbe54);
}
