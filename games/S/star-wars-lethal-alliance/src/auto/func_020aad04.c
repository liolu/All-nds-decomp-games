#include "m2c.h"

M2C_UNK func_020aad54();        /* extern */
M2C_UNK func_020ac4dc();                      /* extern */
s32 func_020b0668();                     /* extern */

void func_020aad04(void *arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 != 0) && (func_020b0668(arg0 + 0x94, arg0) == 0)) {
        return;
    }
    func_020aad54(arg0, arg1, arg2);
    if (M2C_FIELD(arg0, u8 *, 0x65) == 0) {
        return;
    }
    func_020ac4dc(arg0);
}
