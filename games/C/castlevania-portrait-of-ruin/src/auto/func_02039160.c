/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016598();                            /* extern */
M2C_UNK func_0203ea6c();                         /* extern */
M2C_UNK func_0205b67c();                            /* extern */
extern void *data_020ca580;

void func_02039160(void *arg0) {
    void *var_r4;

    if (arg0 != NULL) {
        var_r4 = M2C_FIELD(arg0, void **, 0x158);
    } else {
        var_r4 = NULL;
    }
    func_0205b67c();
    if (M2C_FIELD(var_r4, s32 *, 0x280) != 0) {
        func_02016598();
        M2C_FIELD(var_r4, s32 *, 0x280) = 0;
    }
    func_0203ea6c(0x189);
    func_0203ea6c(0x479);
    func_0203ea6c(0x79F);
    M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & ~0x08000000);
}
