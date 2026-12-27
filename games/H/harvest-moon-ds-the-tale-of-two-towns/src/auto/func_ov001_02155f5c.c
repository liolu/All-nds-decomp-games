/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffbcb4();                     /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02156dcc();                      /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_02155f5c(void) {
    func_01ffbcb4(4);
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02156dcc();
    func_ov001_02099840(6);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
}
