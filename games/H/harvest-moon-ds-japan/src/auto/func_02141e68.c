#include "m2c.h"

M2C_UNK func_02142478();                            /* extern */
extern u16 data_022c1fd4;

void func_02141e68(s32 arg0) {
    data_022c1fd4 |= arg0;
    func_02142478(arg0);
}
