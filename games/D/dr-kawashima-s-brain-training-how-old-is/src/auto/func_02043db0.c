/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204d224();                /* extern */
M2C_UNK func_0204d394();                /* extern */
extern u8 data_020dd96c;

void func_02043db0(s32 arg0, s32 arg1) {
    if (data_020dd96c != 0) {
        func_0204d394(0, 0 - arg1);
        func_0204d224(0, 0x100 - arg1);
        return;
    }
    func_0204d394(0);
    func_0204d224(0, arg1);
}
