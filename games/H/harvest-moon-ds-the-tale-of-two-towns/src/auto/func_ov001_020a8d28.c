/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
extern M2C_UNK data_0205a698;
extern void *data_ov001_021716d4;

void func_ov001_020a8d28(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099840(3);
    if (M2C_FIELD(data_ov001_021716d4, s32 *, 0x10) != 0x14) {
        return;
    }
    func_ov001_02101860(0xB);
    M2C_FIELD(&data_0205a698, s32 *, 4) = (s32) M2C_FIELD(data_ov001_021716d4, s32 *, 0x10);
}
