/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02059e0c();                         /* extern */
extern s32 data_02161bec;
extern s32 data_02161bf0;

void func_0203b0b4(void) {
    func_02059e0c(data_02161bf0);
    data_02161bf0 = 0;
    func_02059e0c(data_02161bec);
    data_02161bec = 0;
}
