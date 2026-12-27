/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209eec0();                      /* extern */
M2C_UNK func_ov001_0209f254();                      /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_0214c23c(void) {
    func_ov001_0209eec0();
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099840(3);
    func_ov001_0209f254();
    M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
}
