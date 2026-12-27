/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214e7a4();                            /* extern */
s32 func_0214e988();                /* extern */
M2C_UNK func_0214e9b0();          /* extern */
M2C_UNK func_02153ee4();                            /* extern */
M2C_UNK func_02153fe0();                            /* extern */
extern s32 data_022efc70;
extern s32 data_022efc74;
extern M2C_UNK func_02153f44;
extern M2C_UNK func_02153fa4;

void func_0215419c(void) {
    if (data_022efc70 != 0) {
        return;
    }
    data_022efc70 = 1;
    func_02153ee4();
    func_0214e7a4();
    do {

    } while (func_0214e988(0xD, 1) == 0);
    func_0214e9b0(0xD, &func_02153fa4);
    func_02153fe0();
    func_0214e9b0(0xD, NULL);
    func_0214e9b0(0xD, &func_02153f44);
    data_022efc74 = 0;
}
