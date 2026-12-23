/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004514();               /* extern */

s32 func_020183bc(s32 arg0, s32 arg1) {
    func_02004514(arg1, arg0 + 0x10, 0x60);
    func_02004514(arg1 + 0x60, arg0 + 8, 4);
    func_02004514(arg1 + 0x64, arg0 + 0x74, 2);
    func_02004514(arg1 + 0x66, arg0 + 0x76, 8);
    func_02004514(arg1 + 0x6E, arg0 + 0xE, 2);
    func_02004514(arg1 + 0x70, arg0 + 4, 2);
    func_02004514(arg1 + 0x72, arg0 + 0x7E, 2);
    func_02004514(arg1 + 0x74, arg0 + 0x70, 1);
    func_02004514(arg1 + 0x75, arg0 + 0xD, 1);
    func_02004514(arg1 + 0x76, arg0 + 0xC, 1);
    return 0x77;
}
