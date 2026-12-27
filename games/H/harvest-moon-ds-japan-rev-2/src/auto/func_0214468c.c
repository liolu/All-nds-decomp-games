/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02142934();                                /* extern */
M2C_UNK func_02143654();                     /* extern */
s32 func_02145660();                /* extern */
M2C_UNK func_02145688();          /* extern */
extern M2C_UNK func_021446f8;

void func_0214468c(void) {
    func_02145688(7, &func_021446f8);
    if (func_02142934() != 0) {
        return;
    }
    if (func_02145660(7, 1) != 0) {
        return;
    }
    do {
        func_02143654(0x64);
    } while (func_02145660(7, 1) == 0);
}
