/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d790();                       /* extern */
extern M2C_UNK func_02018b4c;

s32 func_02018b30(void) {
    if (func_0213d790(&func_02018b4c) != 2) {
        func_020187d8();
        return 0;
    }
    return 1;
}
