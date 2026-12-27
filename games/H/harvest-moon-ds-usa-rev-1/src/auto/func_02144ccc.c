#include "m2c.h"

M2C_UNK func_02143474(M2C_UNK *);                   /* extern */
M2C_UNK func_02144d2c();                            /* extern */
M2C_UNK func_0214547c();                            /* extern */
extern s32 data_022ca000;
extern M2C_UNK data_022ca004;

void func_02144ccc(void) {
    if (data_022ca000 != 0) {
        return;
    }
    data_022ca000 = 1;
    func_02143474(&data_022ca004);
    func_02144d2c();
    func_0214547c();
}
