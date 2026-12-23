/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff98ec();                      /* extern */
M2C_UNK func_01ffba14();       /* extern */
M2C_UNK func_01ffba54();              /* extern */
M2C_UNK func_01ffbaa4();              /* extern */
s32 func_01ffcf14();                        /* extern */
M2C_UNK func_02022784();                      /* extern */

void func_02009050(void *arg0) {
    void *temp_r0;

    if (func_01ffcf14(arg0 + 0x1B8, arg0 + 0x2C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        func_01ffba54(arg0, arg0 + 0x100);
        func_01ffbaa4(arg0, arg0 + 0x7C);
    }
    func_02022784(arg0);
    func_01ff98ec(arg0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x1B0);
    if (temp_r0 != NULL) {
        func_01ffba14(temp_r0, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(temp_r0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    }
}
