/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110ae4();                 /* extern */
M2C_UNK func_02111970();                      /* extern */

void func_02110b64(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_02110ae4(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_02111970(M2C_FIELD(arg0, void **, 0x14));
    func_02111970(arg0);
}
