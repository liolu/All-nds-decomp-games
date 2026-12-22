/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210b03c();                /* extern */
M2C_UNK func_0210b074();                /* extern */
extern s32 data_021ae340;
extern s32 data_021ae354;

void func_0200b4e0(M2C_UNK arg0, M2C_UNK arg1) {
    if (data_021ae354 == 0) {
        return;
    }
    func_0210b074(arg0, data_021ae340);
    func_0210b03c(arg1, data_021ae340);
}
