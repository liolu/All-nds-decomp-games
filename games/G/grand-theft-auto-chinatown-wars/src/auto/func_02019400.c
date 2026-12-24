/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d5f4();       /* extern */
extern M2C_UNK data_0217af40;
extern M2C_UNK func_02019430;

s32 func_02019400(void) {
    func_020187cc(3);
    if (func_0213d5f4(&data_0217af40, &func_02019430, 3) != 2) {
        func_020187d8();
        func_020187cc(0xA);
        return 0;
    }
    return 1;
}
