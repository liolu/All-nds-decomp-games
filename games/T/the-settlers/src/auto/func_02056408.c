#include "m2c.h"

M2C_UNK func_0204fa80();                 /* extern */
extern s32 data_0209b158;

void func_02056408(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xA) == 0xFFFF) {
        return;
    }
    func_0204fa80(data_0209b158, arg0 + 0xA);
}
