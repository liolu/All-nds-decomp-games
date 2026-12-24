/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d688();            /* extern */
extern M2C_UNK data_021719e0;
extern M2C_UNK func_02018820;

s32 func_020187f0(void) {
    func_020187cc(3);
    if (func_0213d688(&func_02018820, &data_021719e0) != 2) {
        func_020187d8();
        func_020187cc(9);
        return 0;
    }
    return 1;
}
