#include "m2c.h"

M2C_UNK func_0205fa3c();      /* extern */
void *func_0205fb38();                           /* extern */
M2C_UNK func_020634cc();                         /* extern */
extern void *data_0209b118;

void func_02064fa8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = M2C_FIELD(data_0209b118, s32 *, 0x2C);
    temp_r4 = arg1 * M2C_FIELD(data_0209b118, s32 *, 0x10);
    temp_r0 = func_0205fb38(temp_r5 + temp_r4);
    if (temp_r0 != NULL) {
        func_0205fa3c(temp_r5 + temp_r4, M2C_FIELD(temp_r0, u16 *, 2), M2C_FIELD(temp_r0, u16 *, 4), 0);
        return;
    }
    func_020634cc(temp_r5 + temp_r4);
}
