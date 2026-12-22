#include "m2c.h"

M2C_UNK func_0202e314();                            /* extern */
M2C_UNK func_0202e354();                            /* extern */
extern s16 data_02099330;

void func_0202e394(void) {
    if (data_02099330 != 0) {
        func_0202e354();
        return;
    }
    func_0202e314();
}
