/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0200a6d4();
s32 func_0200a67c();
void func_0200a698();
s32 func_0200a204();
M2C_UNK func_02009edc();                   /* extern */
s32 func_0200a14c();             /* extern */
s64 func_0200a358();             /* extern */

s32 func_0200a97c(s32 arg0) {
    s32 sp0[20];
    s32 temp_r4;
    s64 temp_ret;

    func_02009edc(&sp0[2]);
    func_0200a6d4(sp0, arg0);
    if (func_0200a14c(&sp0[2], *(PAIR8 *) (sp0)) == 0) {
        return 0;
    }
    temp_r4 = func_0200a67c(arg0);
    func_0200a698(arg0);
    temp_ret = func_0200a358(&sp0[2], M2C_FIELD(arg0, s32 *, 4), temp_r4);
    if (temp_r4 != (s32) temp_ret) {
        func_0200a204(&sp0[2], (s32) (temp_ret >> 32));
        return 0;
    }
    func_0200a204(&sp0[2], (s32) (temp_ret >> 32));
    return 1;
}
