/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
M2C_UNK func_02031b1c();                /* extern */
extern M2C_UNK data_02116cb4;

void func_02033f38(void *arg0) {
    if (M2C_FIELD(func_02000f50(&data_02116cb4), s32 *, 0xF8) != 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, s32 *, 4), 1);
}
