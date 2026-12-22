/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_0203e1b4();                            /* extern */
extern s32 data_021143b0;

void func_0203dfb0(void) {
    if (data_021143b0 == 0) {
        return;
    }
    func_0203e1b4();
    func_0202b6e4(data_021143b0);
    data_021143b0 = 0;
}
