/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0227a3b8();             /* extern */
extern M2C_UNK data_ov003_022a9a48;
extern M2C_UNK data_ov003_022a9a60;

void func_ov003_0227c6ec(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_ov003_0227a3b8(&data_ov003_022a9a60);
        return;
    }
    func_ov003_0227a3b8(&data_ov003_022a9a48);
}
