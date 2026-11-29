/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u16 data_ov123_020dfb30;
extern u8 *data_ov123_020dfb34;
void func_ov123_020bdff4(void);
void func_ov123_020aa2fc(void);
s32 func_02008e20(s32 a, s32 b);
void func_ov123_020b7e6c(void);
void func_ov123_020b75a8(void);
void func_ov123_020be024(s32 a);
void func_ov123_020be00c(void);
void func_ov123_020b6ed4(void);
void func_ov123_020c71f0(s32 a, void *b);

void func_ov123_020b71c8(void *arg0) {
    s32 r5;
    s32 t;

    func_ov123_020bdff4();
    func_ov123_020aa2fc();
    if (data_ov123_020dfb30 > 6) {
        data_ov123_020dfb30 -= 6;
    } else {
        data_ov123_020dfb30 = 0;
    }
    r5 = func_02008e20(data_ov123_020dfb30, 0x1d);
    if (r5 == 0x17) {
        func_ov123_020b7e6c();
        return;
    }
    if (r5 > 0x17) {
        data_ov123_020dfb30 = data_ov123_020dfb30 + (0x1d - r5);
        r5                  = 0;
    }
    func_ov123_020b75a8();
    if (r5 != 0) {
        return;
    }
    t = (s32) (data_ov123_020dfb30 * 0x37);
    func_ov123_020be024(t / 145);
    func_ov123_020be00c();
    func_ov123_020b6ed4();
    *(s32 *) (data_ov123_020dfb34 + 0x38) = 0;
    func_ov123_020c71f0(0, arg0);
}
