#include "m2c.h"

M2C_UNK func_020091f0();                     /* extern */
M2C_UNK func_0201e760();                            /* extern */
extern s32 data_0205751c;

void func_0202a5c0(void) {
    if (data_0205751c == 1) {
        func_020091f0(0);
    }
    func_0201e760();
}
