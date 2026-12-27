/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200f344();                            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209bb90(); /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern u8 data_0205a7ad;
extern s32 data_ov001_021716e0;

void func_ov001_020ab9d4(void) {
    func_ov001_02099840(0);
    func_ov001_0209bb90(3, 0, 0x40, data_ov001_021716e0);
    if (data_0205a7ad == 2) {
        func_ov001_02137388(2);
        return;
    }
    func_0200f344();
}
