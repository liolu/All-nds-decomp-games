/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
M2C_UNK func_02019600();                            /* extern */
s32 func_0213d9c0();                  /* extern */
extern M2C_UNK func_020190e4;

s32 func_020190bc(void) {
    func_020187cc(3);
    if (func_0213d9c0(&func_020190e4, 0) != 2) {
        func_020187d8();
        func_02019600();
        return 0;
    }
    return 1;
}
