/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200cf88();                            /* extern */
M2C_UNK func_0200d110();                /* extern */
M2C_UNK func_0200d168();                /* extern */
M2C_UNK func_0201f394();             /* extern */

void func_0200cfd4(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;

    if (M2C_FIELD(arg1, s32 *, 0) == 0x12) {
        temp_r1 = M2C_FIELD(arg1, s32 *, 4);
        switch (temp_r1) {                          /* irregular */
            case 0:
                func_0200d168(arg0, M2C_FIELD(arg1, s32 *, 8));
                break;
            case 2:
                func_0200d110(arg0, M2C_FIELD(arg1, s32 *, 8));
                break;
            case 1:
                func_0200cf88();
                break;
        }
    }
    func_0201f394(arg0, arg1);
}
