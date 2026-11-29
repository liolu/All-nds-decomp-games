/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0207f60c(void **, s32, s32 *);
void func_ov123_02081f10(void **, void *);
s32 func_ov123_02079680(void **, s32 *);
void func_ov123_02095490(s32);
s32 func_ov123_0207f410(s32 *);
void func_ov123_0207f5c4(void **, s32 *);
extern u8 data_ov123_020d57f8[];

s32 func_ov123_020789a8(void **arg0, s32 arg1) {
    s32 *sp0;
    u8 *r5;
    s32 r;

    r5 = (u8 *) *arg0;
    if (func_ov123_0207f60c(arg0, arg1, (s32 *) &sp0) == 0) {
        func_ov123_02081f10(arg0, data_ov123_020d57f8);
        return 2;
    }
    if (sp0[4] == 0) {
        func_ov123_02081f10(arg0, data_ov123_020d57f8);
        return 2;
    }
    r = func_ov123_02079680(arg0, sp0);
    if (r != 0) {
        return r;
    }
    sp0[5] = sp0[5] - 1;
    if (*(s32 *) (r5 + 0x100) == 0 && sp0[5] <= 0) {
        func_ov123_02095490(sp0[4]);
        sp0[4] = 0;
        if (func_ov123_0207f410(sp0) != 0) {
            func_ov123_0207f5c4(arg0, sp0);
        }
    }
    return 0;
}
