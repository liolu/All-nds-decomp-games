/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203d3ac();                            /* extern */
s32 func_0203d590();                /* extern */
M2C_UNK func_0203d5b8();          /* extern */
M2C_UNK func_02043ed4();                            /* extern */
M2C_UNK func_02043fe0();                            /* extern */
extern s32 data_02065730;
extern s32 data_02065734;
extern M2C_UNK func_02043f44;
extern M2C_UNK func_02043fa4;

void func_020441ac(void) {
    if (data_02065730 != 0) {
        return;
    }
    data_02065730 = 1;
    func_02043ed4();
    func_0203d3ac();
    do {

    } while (func_0203d590(0xD, 1) == 0);
    func_0203d5b8(0xD, &func_02043fa4);
    func_02043fe0();
    func_0203d5b8(0xD, NULL);
    func_0203d5b8(0xD, &func_02043f44);
    data_02065734 = 0;
}
