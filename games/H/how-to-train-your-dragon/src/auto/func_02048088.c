/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047fcc();                 /* extern */
M2C_UNK func_02048058();                 /* extern */

void func_02048088(void *arg0, s32 arg1, u32 arg2) {
    func_02047fcc(arg0, arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2) {
        do {
            func_02048058(arg0, arg1);
        } while ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2);
    }
}
