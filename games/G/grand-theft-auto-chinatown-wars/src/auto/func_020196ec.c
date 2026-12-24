/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
s32 func_0213d660();                       /* extern */
extern M2C_UNK func_02019140;

s32 func_020196ec(void) {
    func_020187cc(3);
    if (func_0213d660(&func_02019140) != 2) {
        func_020187cc(9);
        return 0;
    }
    return 1;
}
