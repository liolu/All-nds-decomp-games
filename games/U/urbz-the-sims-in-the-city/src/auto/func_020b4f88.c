/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b5044();                            /* extern */
M2C_UNK func_020b5264();                            /* extern */
M2C_UNK func_020b5670();                            /* extern */
M2C_UNK func_020b8924();                            /* extern */
extern s32 data_0214a188;

void func_020b4f88(void) {
    if (data_0214a188 != 0) {
        return;
    }
    data_0214a188 = 1;
    func_020b8924();
    func_020b5044();
    func_020b5670();
    func_020b5264();
}
