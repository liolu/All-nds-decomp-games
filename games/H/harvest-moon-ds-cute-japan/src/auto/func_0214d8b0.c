/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214e2a4();                            /* extern */
M2C_UNK func_0214e470();                            /* extern */
extern s32 data_022ed59c;

void func_0214d8b0(void) {
    if (data_022ed59c != 0) {
        return;
    }
    data_022ed59c = 1;
    func_0214e2a4();
    func_0214e470();
}
