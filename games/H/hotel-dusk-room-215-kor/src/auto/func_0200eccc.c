#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0200f278();                         /* extern */
M2C_UNK func_0205b420();                         /* extern */

s32 func_0200eccc(s32 arg0) {
    func_0200f278(arg0 + 0xA0);
    func_0205b420(arg0 + 0x2C);
    func_02004f08(arg0);
    return arg0;
}
