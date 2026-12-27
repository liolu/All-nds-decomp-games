/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f35e8();                      /* extern */
M2C_UNK func_ov001_020f3674();                      /* extern */
extern s8 data_0204fc65;
extern s32 data_0205a7b0;

void func_ov001_020f3728(void) {
    func_ov001_020f3674();
    func_ov001_020f35e8();
    func_ov001_020f35e8();
    if ((data_0204fc65 == 1) && (data_0205a7b0 & 1)) {
        return;
    }
    func_ov001_020f3674();
}
