/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020501a4();                            /* extern */
extern s32 data_0210ed04;

void func_0201863c(void) {
    if (data_0210ed04 == 0) {
        return;
    }
    func_020501a4();
    data_0210ed04 = 0;
}
