#include "m2c.h"

M2C_UNK func_02048744();         /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcc10;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccb0;

void func_020486f8(s32 *arg0, M2C_UNK arg1) {
    if (arg0 == NULL) {
        func_020640a8(&data_020fccb0, &data_020fcca4, &data_020fcc10, 0xA0);
    }
    if (arg0 == NULL) {
        return;
    }
    func_02048744(arg0, arg1, *arg0);
}
