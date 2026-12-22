/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209bb50();                   /* extern */
M2C_UNK func_0209c4dc(); /* extern */
extern s32 data_021c8cbc;
extern M2C_UNK data_021c8cc4;
extern M2C_UNK data_021c8df8;

void func_02093b84(void) {
    if (data_021c8cbc == 0) {
        return;
    }
    data_021c8cbc = 0;
    func_0209c4dc(&data_021c8cc4, 0, 1);
    func_0209bb50(&data_021c8df8);
}
