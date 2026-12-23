/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                             /* extern */
M2C_UNK func_02004208();                         /* extern */
M2C_UNK func_0201b8b8();                         /* extern */
extern s32 data_020c1764;

void func_0201b894(s32 arg0) {
    if (func_02002050(data_020c1764) == 0) {
        func_0201b8b8(arg0);
        func_02004208(data_020c1764);
    }
}
