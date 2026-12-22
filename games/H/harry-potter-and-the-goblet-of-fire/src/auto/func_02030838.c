/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002c68();                            /* extern */
extern s32 data_020f1f00;

void func_02030838(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 8) {
        data_020f1f00 = 9;
        func_02002c68();
    }
}
