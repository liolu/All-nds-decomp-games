/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214547c();                            /* extern */
s32 func_02145660();                /* extern */
M2C_UNK func_02145688();          /* extern */
extern u16 data_022c0840;
extern M2C_UNK func_02143674;

void func_021436b8(void) {
    if (data_022c0840 != 0) {
        return;
    }
    data_022c0840 = 1;
    func_0214547c();
    do {

    } while (func_02145660(0xC, 1) == 0);
    func_02145688(0xC, &func_02143674);
}
