/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02009edc();
void func_0200a6d4();
s32 func_0200a67c();
void func_0200a698();
s64 func_0200a348();
s32 func_0200a204();
s32 func_0200a14c();                   /* extern */

s32 func_0200a8f0(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r4;
    s64 temp_ret;

    func_02009edc(arg1, arg1);
    func_0200a6d4(sp0, arg0);
    if (func_0200a14c(arg1, *(PAIR8 *) (sp0)) == 0) {
        return 0;
    }
    temp_r4 = func_0200a67c(arg0);
    func_0200a698(arg0);
    temp_ret = func_0200a348(arg1, M2C_FIELD(arg0, s32 *, 4), temp_r4);
    if (temp_r4 == (s32) temp_ret) {
        return 1;
    }
    func_0200a204(arg1, (s32) (temp_ret >> 32));
    return 0;
}
