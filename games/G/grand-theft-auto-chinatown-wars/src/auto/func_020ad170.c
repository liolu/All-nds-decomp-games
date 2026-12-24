/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02031294();                 /* extern */
void *func_020a74b8();                           /* extern */

void func_020ad170(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(func_020a74b8(), s8 *, 0x21D) = 0;
    }
    func_02031294(func_020a74b8(arg0), 0);
}
