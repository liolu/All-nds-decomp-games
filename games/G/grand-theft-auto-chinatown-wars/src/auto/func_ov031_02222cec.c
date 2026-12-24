/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_ov031_02222850();                /* extern */
M2C_UNK func_ov031_022228fc();                /* extern */

void func_ov031_02222cec(void *arg0) {
    func_02016cbc(arg0 + 0xCD4);
    if (M2C_FIELD(arg0, u8 *, 0xCD1) != 0) {
        func_ov031_022228fc(arg0);
        return;
    }
    func_ov031_02222850(arg0);
}
