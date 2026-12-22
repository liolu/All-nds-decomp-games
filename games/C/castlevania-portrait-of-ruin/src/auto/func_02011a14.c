/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209a834();                         /* extern */
M2C_UNK func_020a5d38();                         /* extern */
extern s32 data_021321e8;

void func_02011a14(void) {
    if (data_021321e8 == 0) {
        return;
    }
    func_020a5d38((u16) data_021321e8);
    func_0209a834((u16) data_021321e8);
    data_021321e8 = 0;
}
