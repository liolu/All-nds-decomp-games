/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b9570();                            /* extern */
s32 func_020b9754();                /* extern */
M2C_UNK func_020b977c();          /* extern */
M2C_UNK func_020be6b4();                            /* extern */
M2C_UNK func_020be7b0();                            /* extern */
extern s32 data_0214d7f0;
extern s32 data_0214d7f4;
extern M2C_UNK func_020be714;
extern M2C_UNK func_020be774;

void func_020be96c(void) {
    if (data_0214d7f0 != 0) {
        return;
    }
    data_0214d7f0 = 1;
    func_020be6b4();
    func_020b9570();
    do {

    } while (func_020b9754(0xD, 1) == 0);
    func_020b977c(0xD, &func_020be774);
    func_020be7b0();
    func_020b977c(0xD, NULL);
    func_020b977c(0xD, &func_020be714);
    data_0214d7f4 = 0;
}
