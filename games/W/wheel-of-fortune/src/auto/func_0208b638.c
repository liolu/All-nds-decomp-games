/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ccf8();             /* extern */

void func_0208b638(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp8 = *arg2;
    func_0201ccf8(arg1, &sp8, 5);
    sp4 = *arg2;
    func_0201ccf8(arg1, &sp4, 1);
    sp0 = *arg2;
    func_0201ccf8(arg1, &sp0, 2);
}
