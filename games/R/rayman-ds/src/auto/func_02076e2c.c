/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209208c();                            /* extern */
M2C_UNK func_020922f8();                     /* extern */
extern s32 data_020cf5c4;
extern s32 data_020cf5d0;

void func_02076e2c(void) {
    if (data_020cf5c4 == 4) {
        return;
    }
    data_020cf5d0 = 0;
    func_020922f8(1);
    func_0209208c();
}
