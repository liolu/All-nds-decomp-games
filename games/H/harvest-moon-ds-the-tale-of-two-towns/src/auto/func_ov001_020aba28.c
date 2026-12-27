/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209827c();      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209bb90(); /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern u8 data_0205a7ad;
extern s32 data_ov001_021716e0;

void func_ov001_020aba28(void) {
    func_ov001_02099840(1);
    func_ov001_0209bb90(7, 2, 0x3D, data_ov001_021716e0);
    func_ov001_0209827c(0, 2);
    func_ov001_0209827c(1, 3);
    if (data_0205a7ad != 2) {
        return;
    }
    func_ov001_02137388(0);
}
