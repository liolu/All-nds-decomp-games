/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffbcb4();                     /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_02101870();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_02153648(void) {
    func_01ffbcb4(4);
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_0212fd9c(0xE27);
    func_ov001_02099840(7);
    if (func_ov001_02101870() == 0x6A) {
        return;
    }
    if (func_ov001_02101870() != 0x6C) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
    }
}
