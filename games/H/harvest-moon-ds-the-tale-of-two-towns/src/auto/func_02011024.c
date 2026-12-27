/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_ov003_022980a4();    /* extern */
M2C_UNK func_ov003_022a3dac();    /* extern */
M2C_UNK func_ov003_022a3dd4();    /* extern */
extern s32 data_0205d5d0;
extern M2C_UNK func_0201128c;
extern M2C_UNK func_02011290;
extern M2C_UNK func_02011514;

void func_02011024(s32 arg0) {
    if (arg0 != 0) {
        return;
    }
    func_ov003_022980a4(&func_02011514, 0);
    func_ov003_022a3dac(&func_0201128c, 0);
    func_ov003_022a3dd4(&func_02011290, 0);
    data_0205d5d0 = 1;
}
