/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_02031844();                    /* extern */
extern s32 data_ov002_02147c50;

void func_ov002_02144334(void) {
    if (func_02031844(9, data_ov002_02147c50) != 0) {
        return;
    }
    func_02030f1c(9, data_ov002_02147c50);
}
