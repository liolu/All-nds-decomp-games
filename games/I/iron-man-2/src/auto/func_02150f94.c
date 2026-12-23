/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02150fcc();                  /* extern */
M2C_UNK func_02151038();                  /* extern */

void func_02150f94(s32 *arg0, s32 *arg1) {
    s32 sp4;
    s32 sp0;

    func_02150fcc(&sp4, *arg1);
    if (sp4 != 0) {
        *arg0 = sp4;
        return;
    }
    func_02151038(&sp0, *arg1);
    if (sp0 != 0) {
        *arg0 = sp0;
        return;
    }
    *arg0 = 0;
}
