/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004074();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206fda4;
extern s32 data_02079d64;

void func_0200325c(void) {
    if (data_0206fda4 != -1) {
        func_02007628();
    }
    func_02004074(data_02079d64);
    data_02079d64 = 0;
}
