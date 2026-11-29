/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02086328(u8 *, s32, s32, s32);
s32 func_ov123_020863f4(s32, s32);
s32 func_ov123_020861ec(u8 *, s32);
void func_ov123_020858f0(u8 *);
s32 func_ov123_02085bf4(u8 *, s32, s32, s32);
s32 func_ov123_02085918(u8 *);
s32 func_ov123_020863d0(s32, s32);
s32 func_ov123_02085a30(u8 *, s32, s32, s32, s32, s32 *);
s32 func_ov123_020862fc(u8 *);

s32 func_ov123_020857a4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r5;
    s32 loc[2];

    if (arg3 < 7) {
        return func_ov123_02086328(arg0, arg1, arg2, arg3) != 0;
    }
    r5 = func_ov123_020863f4(arg2, 3);
    if (func_ov123_020861ec(arg0, func_ov123_020863f4(arg2, 5)) == 0) {
        return 0;
    }
    if (r5 == *(u16 *) (arg0 + 0x66)) {
        func_ov123_020858f0(arg0);
        if (func_ov123_02085bf4(arg0, arg1, arg2 + 7, arg3 - 7) == 0) {
            return 0;
        }
        return func_ov123_02085918(arg0) != 0;
    }
    if (func_ov123_020863d0(r5, *(u16 *) (arg0 + 0x66)) < 0) {
        func_ov123_020858f0(arg0);
        return 1;
    }
    if (func_ov123_02085a30(arg0, arg1, r5, arg2 + 7, arg3 - 7, &loc[0]) == 0) {
        return 0;
    }
    if (loc[0] != 0) {
        if (func_ov123_020862fc(arg0) == 0) {
            return 0;
        }
    }
    return 1;
}
