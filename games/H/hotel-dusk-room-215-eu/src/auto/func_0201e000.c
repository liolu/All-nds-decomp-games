#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();                    /* extern */
M2C_UNK func_0209c4e8();                         /* extern */
M2C_UNK func_0209c69c();                         /* extern */
extern s32 data_020eeb28;
extern M2C_UNK data_020eeb98;

void func_0201e000(s32 arg0) {
    func_0209c69c(arg0 + 4);
    func_0209c028(arg0 + 4, &data_020eeb98, 9, 4);
    func_0209c044(arg0 + 4, data_020eeb28);
    func_0209c69c(arg0 + 4);
    func_0209c4e8(arg0 + 4);
}
