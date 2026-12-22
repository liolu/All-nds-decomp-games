/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205ed98();                         /* extern */
M2C_UNK func_02067d00();                         /* extern */
extern s32 data_0210aa1c;

void func_02011f3c(void) {
    if (data_0210aa1c == 0) {
        return;
    }
    func_02067d00((u16) data_0210aa1c);
    func_0205ed98((u16) data_0210aa1c);
    data_0210aa1c = 0;
}
