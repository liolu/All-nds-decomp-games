/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021090c8();                     /* extern */
M2C_UNK func_0210a534();                         /* extern */
extern s32 data_021ae344;
extern s32 data_021ae354;

void func_0200b9ac(void) {
    if (data_021ae354 == 0) {
        return;
    }
    func_021090c8(0);
    func_0210a534(data_021ae344);
    data_021ae354 = 0;
}
