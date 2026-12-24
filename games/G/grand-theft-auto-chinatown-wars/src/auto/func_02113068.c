/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110f10();                         /* extern */
M2C_UNK func_02111970();                      /* extern */
s32 func_02112090();                                /* extern */
M2C_UNK func_02112408();                            /* extern */
M2C_UNK func_021124dc();                         /* extern */
s32 func_02112540();                                /* extern */
s32 func_02112564();                                /* extern */
M2C_UNK func_02116824();                /* extern */
M2C_UNK func_02117e94();                     /* extern */

void func_02113068(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02116824(arg0, 1);
    if (func_02112090() != 0) {
        func_021124dc(temp_r4 + 0x220);
        if ((func_02112540() != 0) && (func_02112564() != 0)) {
            func_02112408();
        }
    }
    func_02117e94(arg0);
    func_02110f10(M2C_FIELD(temp_r4, s32 *, 0x5C8));
    func_02111970(temp_r4);
    *arg0 = NULL;
}
