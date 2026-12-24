/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d63c();                       /* extern */
extern M2C_UNK func_02019120;

s32 func_020190fc(void) {
    func_020187cc(3);
    if (func_0213d63c(&func_02019120) != 2) {
        func_020187d8();
        return 0;
    }
    return 1;
}
