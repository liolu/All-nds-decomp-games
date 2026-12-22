#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0209a9c4();           /* extern */
extern s32 data_020ec334;

void func_02098b68(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020035cc(data_020ec334, 0x20);
    if (temp_r0 == 0) {
        return;
    }
    func_0209a9c4(temp_r0, arg1, M2C_FIELD(arg0, s32 *, 0x68));
}
