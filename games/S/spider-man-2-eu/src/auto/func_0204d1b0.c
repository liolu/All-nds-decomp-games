/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203a338(); /* extern */
extern M2C_UNK data_02129024;
extern M2C_UNK data_02129038;

void func_0204d1b0(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_0203a338(arg0, &data_02129024, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), arg2);
        return;
    }
    func_0203a338(arg0, &data_02129038, M2C_FIELD(arg1, s32 *, 0), arg2);
}
