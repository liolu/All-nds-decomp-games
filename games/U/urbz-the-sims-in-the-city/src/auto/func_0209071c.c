/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204defc();   /* extern */
M2C_UNK func_0204e028();   /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern s32 data_027c0008;

s32 func_0209071c(M2C_UNK arg0) {
    if (data_027c0008 & 0x60) {
        return 0;
    }
    func_0204e028(0xC, 0, arg0);
    func_0204defc(0x24, 0, arg0);
    func_02097b58(0x63);
    return 1;
}
