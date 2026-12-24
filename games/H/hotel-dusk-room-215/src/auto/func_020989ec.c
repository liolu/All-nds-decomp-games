#include "m2c.h"

M2C_UNK func_02097544();                         /* extern */
M2C_UNK func_02098708();                /* extern */
M2C_UNK func_020cde70();           /* extern */

void func_020989ec(s32 arg0) {
    func_020cde70(arg0, 0, 0x1AAC);
    func_020cde70(arg0 + 0x1AAC, 0, 0x1AAC);
    func_02098708(arg0, 0);
    func_02098708(arg0, 1);
    func_02098708(arg0, 2);
    func_02097544(arg0);
}
