/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f660();          /* extern */
M2C_UNK func_0205a13c(); /* extern */
extern s32 data_0215ea98;
extern M2C_UNK data_0215ea9c;
extern M2C_UNK data_0215eaa8;
extern M2C_UNK func_0201f628;

M2C_UNK *func_0201f77c(void) {
    if (!(data_0215ea98 & 1)) {
        func_0201f660(&data_0215eaa8, 1);
        func_0205a13c(&data_0215eaa8, &func_0201f628, &data_0215ea9c);
        data_0215ea98 |= 1;
    }
    return &data_0215eaa8;
}
