#include "m2c.h"

M2C_UNK func_021505ec();                            /* extern */
extern s32 data_022ef178;

void func_0215051c(s32 arg0) {
    if (data_022ef178 != 0) {
        return;
    }
    data_022ef178 = 1;
    func_021505ec(arg0);
}
