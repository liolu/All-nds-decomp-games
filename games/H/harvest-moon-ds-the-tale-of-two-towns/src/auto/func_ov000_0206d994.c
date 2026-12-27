/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d114();               /* extern */
M2C_UNK func_ov000_02071578();        /* extern */

void func_ov000_0206d994(M2C_UNK arg0) {
    s32 sp0;

    func_ov000_02071578(0, &sp0);
    if (sp0 != 1) {
        return;
    }
    func_ov000_0206d114(arg0);
}
