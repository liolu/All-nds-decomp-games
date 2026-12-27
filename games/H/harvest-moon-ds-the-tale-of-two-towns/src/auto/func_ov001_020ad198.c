/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200e224();                            /* extern */
M2C_UNK func_0200e4a4();                     /* extern */
M2C_UNK func_0200ff74();                     /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_021373ec();                      /* extern */
extern u8 data_0205a7ad;

void func_ov001_020ad198(void) {
    func_ov001_02099840(0xE);
    if (data_0205a7ad == 2) {
        func_ov001_021373ec();
        return;
    }
    func_0200e224();
    func_0200e4a4(0);
    func_0200ff74(0);
}
