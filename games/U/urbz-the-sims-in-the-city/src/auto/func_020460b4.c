/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003838();                         /* extern */
M2C_UNK func_0204e4b4();                       /* extern */
extern s32 *data_02141f78;

void func_020460b4(void) {
    func_02003838(*data_02141f78);
    func_0204e4b4(data_02141f78);
    *data_02141f78 = 0;
    data_02141f78  = NULL;
}
