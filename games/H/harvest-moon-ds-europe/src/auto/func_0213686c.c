#include "m2c.h"

M2C_UNK func_02136228();                            /* extern */
extern u16 data_022bf010;

void func_0213686c(s32 arg0) {
    data_022bf010 |= arg0;
    func_02136228(arg0);
}
