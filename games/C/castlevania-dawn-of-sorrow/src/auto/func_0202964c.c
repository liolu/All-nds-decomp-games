/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02029868();                            /* extern */
extern s32 data_02115388;

void func_0202964c(void) {
    if (data_02115388 != 1) {
        return;
    }
    func_02029868();
    data_02115388 = 0;
}
