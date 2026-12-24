/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136744();                         /* extern */
M2C_UNK func_0213af54();                            /* extern */
s32 func_ov001_02214d44();                       /* extern */

void func_ov001_02208910(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_02136744(0x01000000);
        func_0213af54();
    }
}
