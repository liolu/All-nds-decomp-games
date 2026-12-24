/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02141ba4();
s32 func_0213fe60();
extern s32 data_021fcb8c;

void func_0213f070(s8 arg0, s32 arg1) {
    s32 sp0[2];

    (*(s8 *) sp0) = arg0;
    func_02141ba4((s32) sp0, data_021fcb8c);
    func_0213fe60(6, arg1, data_021fcb8c);
}
