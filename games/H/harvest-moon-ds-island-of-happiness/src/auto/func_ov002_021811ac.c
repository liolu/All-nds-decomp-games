#include "m2c.h"

s32 func_02069294();                    /* extern */
M2C_UNK func_ov002_0216cf58();              /* extern */
M2C_UNK func_ov002_02182bd4(); /* extern */
s32 func_ov002_021841dc();                       /* extern */
s32 func_ov002_021842d4();                       /* extern */
M2C_UNK func_ov002_02187e98();                      /* extern */

void func_ov002_021811ac(s32 arg0) {
    func_ov002_0216cf58(arg0 + 0x48, arg0);
    if (func_02069294(func_ov002_021841dc(arg0), 2) == 0) {
        return;
    }
    func_ov002_02187e98();
    func_ov002_02182bd4(func_ov002_021842d4(arg0), 0, 1);
}
