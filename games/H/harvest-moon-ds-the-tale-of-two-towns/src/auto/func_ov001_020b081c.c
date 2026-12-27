/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
s32 func_0200b968();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020afe58();                      /* extern */
s32 func_ov001_02131cfc();                          /* extern */
M2C_UNK func_ov001_02132128();                      /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern M2C_UNK data_0205a698;
extern u8 data_0205a7ad;

void func_ov001_020b081c(void) {
    if (func_0200b968() > -0x10) {
        func_ov001_020afe58();
    }
    if (func_ov001_02131cfc() == 0) {
        return;
    }
    if (func_0200b8f8() == 0) {
        return;
    }
    if (data_0205a7ad == 2) {
        func_ov001_02132128();
        func_ov001_02137388(2);
    }
    func_ov001_02099840(0xA);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0x13;
}
