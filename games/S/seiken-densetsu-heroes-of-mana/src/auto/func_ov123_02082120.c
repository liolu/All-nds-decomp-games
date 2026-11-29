/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_ov123_02076f80(s32, s32, s32 *, s32 *);
void func_ov123_0207a524(s32, s32, s32);
void func_ov123_02081f24(s32, s32, void *);
void func_ov123_020823f4(s32, void *);
extern u8 data_ov123_020d6b14;
extern u8 data_ov123_020d6b28;
extern u8 data_ov123_020d6b60;
extern u8 data_ov123_020d6b78;

s32 func_ov123_02082120(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 sp4;
    s32 t;

    sp0 = 0;
    sp4 = 0;
    t   = func_ov123_02076f80(arg1, 0, &sp0, &sp4);
    if (t == -1) {
        func_ov123_020823f4(arg0, &data_ov123_020d6b14);
        func_ov123_02081f24(arg0, 5, &data_ov123_020d6b28);
        func_ov123_0207a524(arg0, 3, 1);
        return 3;
    }
    if (t > 0) {
        if (sp4 != 0) {
            func_ov123_020823f4(arg0, &data_ov123_020d6b60);
            *arg2 = 4;
            return 0;
        }
        if (sp0 != 0) {
            func_ov123_020823f4(arg0, &data_ov123_020d6b78);
            *arg2 = 3;
            return 0;
        }
    }
    *arg2 = 0;
    return 0;
}
