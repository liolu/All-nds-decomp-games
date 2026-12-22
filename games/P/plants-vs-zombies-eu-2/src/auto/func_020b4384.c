/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202abac();                      /* extern */

void func_020b4384(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    switch (arg1) {                                 /* irregular */
        case 1:
            func_0202abac(arg0 + 0x124);
            return;
        case 2:
            func_0202abac(arg0 + 0x1C4);
            return;
        case 0:
            func_0202abac(arg0 + 0x264);
            return;
    }
}
