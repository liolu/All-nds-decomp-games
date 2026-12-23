/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019178();                            /* extern */
extern s8 data_02103bd4;

void func_02019124(void) {
    data_02103bd4 = 1;
    func_02019178();
    data_02103bd4 = 0;
}
