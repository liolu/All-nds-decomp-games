#include "m2c.h"

M2C_UNK func_02048f54();                    /* extern */
s32 func_02055b84();         /* extern */

void func_02055bc0(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_02055b84(arg0, arg1, &sp0) == 0) {
        return;
    }
    func_02048f54(M2C_FIELD(temp_r4, s32 *, 0x428), sp0);
}
