/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020118b8();     /* extern */
s32 func_020435e4();                                /* extern */
s32 func_020437c4();                /* extern */
M2C_UNK func_0209e6c0();       /* extern */
extern M2C_UNK data_0213d348;

s32 func_020436f0(void) {
    s32 temp_r0;

    temp_r0 = func_020437c4(0, 0);
    if (temp_r0 == 0) {
        return 2;
    }
    func_0209e6c0(temp_r0, 0, 0x20);
    func_020118b8(temp_r0, &data_0213d348, 0x2DC);
    if (func_020435e4() == 0) {
        return 2;
    }
    return 0;
}
