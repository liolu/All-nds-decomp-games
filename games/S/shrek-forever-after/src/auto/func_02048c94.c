/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02048efc();                       /* extern */
s32 func_0204a0bc();                       /* extern */
M2C_UNK func_0204a0cc();                   /* extern */
extern M2C_UNK data_021466b4;

void func_02048c94(void) {
    if ((func_02048efc(&data_021466b4) == 0) && (func_0204a0bc(&data_021466b4) != 0)) {
        func_0204a0cc(&data_021466b4);
    }
}
