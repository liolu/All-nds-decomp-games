#include "m2c.h"

M2C_UNK func_02018088();                            /* extern */
M2C_UNK func_0201afa8(); /* extern */
M2C_UNK func_0201b3c8();                     /* extern */
s32 func_0201b3e0();                         /* extern */
extern M2C_UNK data_020ec806;

void func_02028de4(void) {
    func_0201afa8(0, 4, &data_020ec806, 5);
    func_0201b3c8(2);
    if (func_0201b3e0(2) == 0) {
        return;
    }
    func_02018088();
}
