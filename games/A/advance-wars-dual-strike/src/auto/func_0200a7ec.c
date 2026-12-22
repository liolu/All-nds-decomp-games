/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK func_0200a838;
extern M2C_UNK func_0200a848;
extern M2C_UNK func_0200a858;
extern M2C_UNK func_0200a868;

M2C_UNK *func_0200a7ec(u32 arg0) {
    switch (arg0) {
        default:
        /* fallthrough */
        case 0:
            return &func_0200a868;
        case 1:
            return &func_0200a858;
        case 2:
            return &func_0200a848;
        case 3:
            return &func_0200a838;
    }
}
