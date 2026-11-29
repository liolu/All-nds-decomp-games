/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0208a4c8(u8 *, s32, s32, s32);
s32 func_ov123_0208a594(s32, s32);
s32 func_ov123_0208a38c(u8 *, s32);
void func_ov123_02089a90(u8 *);
s32 func_ov123_02089d94(u8 *, s32, s32, s32);
s32 func_ov123_02089ab8(u8 *);
s32 func_ov123_0208a570(s32, s32);
s32 func_ov123_02089bd0(u8 *, s32, s32, s32, s32, s32 *);
s32 func_ov123_0208a49c(u8 *);

s32 func_ov123_02089944(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r5;
    s32 loc[2];

    if (arg3 < 7) {
        return func_ov123_0208a4c8(arg0, arg1, arg2, arg3) != 0;
    }
    r5 = func_ov123_0208a594(arg2, 3);
    if (func_ov123_0208a38c(arg0, func_ov123_0208a594(arg2, 5)) == 0) {
        return 0;
    }
    if (r5 == *(u16 *) (arg0 + 0x66)) {
        func_ov123_02089a90(arg0);
        if (func_ov123_02089d94(arg0, arg1, arg2 + 7, arg3 - 7) == 0) {
            return 0;
        }
        return func_ov123_02089ab8(arg0) != 0;
    }
    if (func_ov123_0208a570(r5, *(u16 *) (arg0 + 0x66)) < 0) {
        func_ov123_02089a90(arg0);
        return 1;
    }
    if (func_ov123_02089bd0(arg0, arg1, r5, arg2 + 7, arg3 - 7, &loc[0]) == 0) {
        return 0;
    }
    if (loc[0] != 0) {
        if (func_ov123_0208a49c(arg0) == 0) {
            return 0;
        }
    }
    return 1;
}
