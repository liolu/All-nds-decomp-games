/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004514();               /* extern */

s32 func_02018450(s32 arg0, s32 arg1) {
    func_02004514(arg0 + 0x10, arg1, 0x60);
    func_02004514(arg0 + 8, arg1 + 0x60, 4);
    func_02004514(arg0 + 0x74, arg1 + 0x64, 2);
    func_02004514(arg0 + 0x76, arg1 + 0x66, 8);
    func_02004514(arg0 + 0xE, arg1 + 0x6E, 2);
    func_02004514(arg0 + 4, arg1 + 0x70, 2);
    func_02004514(arg0 + 0x7E, arg1 + 0x72, 2);
    func_02004514(arg0 + 0x70, arg1 + 0x74, 1);
    func_02004514(arg0 + 0xD, arg1 + 0x75, 1);
    func_02004514(arg0 + 0xC, arg1 + 0x76, 1);
    return 0x77;
}
