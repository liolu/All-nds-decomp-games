/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u16 data_ov123_020dfb30;
extern u8 *data_ov123_020dfb34;
extern void func_ov123_020bdff4(void);
extern void func_ov123_020aa2fc(void);
extern s32 func_02008e20(s32, s32);
extern void func_ov123_020b75a8(void);
extern void func_ov123_020b7e6c(void);
extern void func_ov123_020be024(s32);
extern void func_ov123_020be00c(void);
extern void func_ov123_020b6ed4(void);
extern void func_ov123_020c71f0(s32, void *);

void func_ov123_020b711c(void *arg) {
    s32 r;

    func_ov123_020bdff4();
    func_ov123_020aa2fc();
    data_ov123_020dfb30 += 6;
    r = func_02008e20(data_ov123_020dfb30, 0x1d);
    if (r >= 6) {
        func_ov123_020b75a8();
        return;
    }
    data_ov123_020dfb30 -= r;
    func_ov123_020b7e6c();
    func_ov123_020be024((s32) data_ov123_020dfb30 * 55 / 145);
    func_ov123_020be00c();
    func_ov123_020b6ed4();
    *(s32 *) (data_ov123_020dfb34 + 0x38) = 0;
    func_ov123_020c71f0(0, arg);
}
