/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02014c74();                            /* extern */
M2C_UNK func_02014d2c();     /* extern */
extern M2C_UNK *data_020cfeec;
extern M2C_UNK *data_020cfef0;
extern s16 data_020ef1c4;
extern M2C_UNK func_02014b74;
extern M2C_UNK func_02014b78;

void func_02014cc8(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_02014d2c(4, 3, 2, 0, 1);
    } else {
        func_02014d2c(4, 3, 0, 2, 1);
    }
    data_020ef1c4 = (s16) arg0;
    func_02014c74();
    if (arg1 != 0) {
        data_020cfeec = &func_02014b78;
        data_020cfef0 = &func_02014b74;
    }
}
