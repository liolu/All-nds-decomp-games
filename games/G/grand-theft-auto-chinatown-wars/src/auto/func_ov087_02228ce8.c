/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov087_02226960();                      /* extern */
M2C_UNK func_ov087_02228d0c();                   /* extern */
M2C_UNK func_ov087_0222920c();                   /* extern */

void func_ov087_02228ce8(s32 arg0, s32 arg1) {
    func_ov087_02226960();
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov087_02228d0c(arg0);
            return;
        case 1:
            func_ov087_0222920c(arg0);
            return;
    }
}
