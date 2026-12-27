#include "m2c.h"

M2C_UNK func_ov002_021abcb4();         /* extern */
M2C_UNK func_ov002_021ac1b4();                      /* extern */

void func_ov002_021ab654(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        func_ov002_021ac1b4();
    }
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    func_ov002_021abcb4(arg1, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x38));
}
