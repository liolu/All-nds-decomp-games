/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205b488();                            /* extern */
M2C_UNK func_0205b620();                            /* extern */
extern s32 data_0216431c;

void func_0205ab74(void) {
    if (data_0216431c != 0) {
        return;
    }
    data_0216431c = 1;
    func_0205b488();
    func_0205b620();
}
