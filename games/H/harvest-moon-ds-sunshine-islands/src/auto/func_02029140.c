#include "m2c.h"

M2C_UNK func_020285ec();         /* extern */
extern M2C_UNK data_020bc2cc;
extern s32 data_020ec850;

void func_02029140(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020285ec(data_020ec850, arg0, &data_020bc2cc);
}
