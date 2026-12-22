/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035080();           /* extern */

void func_020351a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 != 0xC) {
        func_02035080(arg0, 0, arg4);
    }
    if (arg1 != 0xC) {
        func_02035080(arg1, 2, arg4);
    }
    if (arg2 != 0xC) {
        func_02035080(arg2, 4, arg4);
    }
    if (arg3 == 0xC) {
        return;
    }
    func_02035080(arg3, 6, arg4);
}
