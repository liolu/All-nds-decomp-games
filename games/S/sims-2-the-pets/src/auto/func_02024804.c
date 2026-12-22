/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b304c();               /* extern */
s32 func_020b3418();                                /* extern */
extern s32 data_0211739c;

void func_02024804(s32 arg0) {
    if (data_0211739c == arg0) {
        return;
    }
    if (func_020b304c(func_020b3418(), arg0, 2) != 0) {
        data_0211739c = arg0;
        return;
    }
    data_0211739c = -1;
}
