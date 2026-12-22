/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b9570();                            /* extern */
s32 func_020b9754();                /* extern */
M2C_UNK func_020b977c();          /* extern */
extern u16 data_0214b29c;
extern M2C_UNK func_020b82cc;

void func_020b8310(void) {
    if (data_0214b29c != 0) {
        return;
    }
    data_0214b29c = 1;
    func_020b9570();
    do {

    } while (func_020b9754(0xC, 1) == 0);
    func_020b977c(0xC, &func_020b82cc);
}
