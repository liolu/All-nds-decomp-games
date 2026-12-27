#include "m2c.h"

M2C_UNK func_02140594();                            /* extern */
extern u16 data_022c0498;

void func_0213ff84(s32 arg0) {
    data_022c0498 |= arg0;
    func_02140594(arg0);
}
