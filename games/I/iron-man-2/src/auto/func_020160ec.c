/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014778();                  /* extern */

void func_020160ec(s32 *arg0, s32 arg1) {
    s32 sp0;

    func_02014778(&sp0, arg1 + 8);
    *arg0 = sp0;
}
