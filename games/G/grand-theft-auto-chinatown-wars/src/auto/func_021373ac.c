/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b88();                   /* extern */
M2C_UNK func_021373f4();                            /* extern */
M2C_UNK func_0213788c();                            /* extern */
extern s32 data_021f9840;
extern M2C_UNK data_021f9844;

void func_021373ac(void) {
    if (data_021f9840 == 0) {
        data_021f9840 = 1;
        func_02135b88(&data_021f9844);
        func_021373f4();
        func_0213788c();
    }
}
