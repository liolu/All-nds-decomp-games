/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204d78c();                            /* extern */
M2C_UNK func_02050804();                            /* extern */
M2C_UNK func_02050858();                            /* extern */
M2C_UNK func_02050a34();                            /* extern */
M2C_UNK func_02051274();                            /* extern */
s32 func_02051870();                                /* extern */
extern void *data_020ca580;

void func_0204da7c(void) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1C1CC) == 0) {
        func_02050858();
    }
    if (M2C_FIELD(data_020ca580, s32 *, 0x1C1C0) != 0) {
        func_02051274();
    }
    if ((M2C_FIELD(data_020ca580, s32 *, 0x1C1C0) == 0) && (func_02051870() != 0)) {
        if (M2C_FIELD(data_020ca580, u8 *, 0x1C1CC) == 0xFF) {
            func_0204d78c();
        } else {
            func_02050804();
            func_02050858();
        }
    }
    func_02050a34();
}
