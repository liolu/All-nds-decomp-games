#include "m2c.h"

M2C_UNK func_0202a940();                   /* extern */
M2C_UNK func_020e35cc();                         /* extern */
extern s32 data_0214c0e0;
extern M2C_UNK data_0214c0e4;

void func_02081528(void) {
    if (data_0214c0e0 == 0) {
        return;
    }
    func_0202a940(&data_0214c0e4);
    func_020e35cc(data_0214c0e0);
    data_0214c0e0 = 0;
}
