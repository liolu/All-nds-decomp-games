/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207800c();                            /* extern */
extern s16 data_02138760;

void func_0208153c(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02138760 = 1;
        return;
    }
    func_0207800c();
}
