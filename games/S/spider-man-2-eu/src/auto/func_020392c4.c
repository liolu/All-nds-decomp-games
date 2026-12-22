/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204a314();                         /* extern */
M2C_UNK func_02059e0c();                       /* extern */
extern s32 *data_021602c0;

void func_020392c4(void) {
    func_0204a314(*data_021602c0);
    *data_021602c0 = 0;
    func_02059e0c(data_021602c0);
    data_021602c0 = NULL;
}
