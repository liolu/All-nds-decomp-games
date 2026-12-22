/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffabf4();                            /* extern */
extern s32 data_0215e004;
extern s32 data_0215e010;

void func_02016104(void) {
    if (data_0215e004 == 0) {
        return;
    }
    func_01ffabf4();
    data_0215e004 = 0;
    data_0215e010 = 0;
}
