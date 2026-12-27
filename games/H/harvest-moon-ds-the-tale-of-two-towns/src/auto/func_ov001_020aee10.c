/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020a0f2c();                      /* extern */
M2C_UNK func_ov001_021379f4();                      /* extern */
extern u8 data_0205a7ad;

void func_ov001_020aee10(void) {
    func_ov001_020a0f2c();
    if (data_0205a7ad == 2) {
        func_ov001_021379f4();
    }
    func_ov001_02099840(0xA);
    func_0200ae8c(1);
    func_0200b514(6, 2);
}
