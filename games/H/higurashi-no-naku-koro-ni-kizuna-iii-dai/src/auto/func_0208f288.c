#include "m2c.h"

s32 func_0207f184();                                /* extern */
M2C_UNK func_0208f2c8();                            /* extern */
extern M2C_UNK *data_022456d8;
extern M2C_UNK func_0205e210;

void func_0208f288(void) {
    s32 temp_r0;

    temp_r0 = func_0207f184();
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 1:
            data_022456d8 = &func_0205e210;
            return;
        case 2:
            func_0208f2c8();
            return;
    }
}
