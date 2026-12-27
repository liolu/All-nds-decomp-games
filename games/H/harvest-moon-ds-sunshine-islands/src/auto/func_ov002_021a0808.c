#include "m2c.h"

M2C_UNK func_02085e50();      /* extern */
M2C_UNK func_02086b80();                    /* extern */
M2C_UNK func_0208c388();                            /* extern */
s32 func_0208c7d4();                                /* extern */
s32 func_ov002_021a2058();              /* extern */

void func_ov002_021a0808(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    if (arg1 == 2) {
        temp_r5 = func_0208c7d4();
        temp_r0 = func_ov002_021a2058(M2C_FIELD(arg0, s32 *, 0x60), arg2);
        func_02086b80(temp_r0, temp_r5);
        func_02085e50(temp_r5, temp_r0, arg1, arg2);
        return;
    }
    func_0208c388();
}
