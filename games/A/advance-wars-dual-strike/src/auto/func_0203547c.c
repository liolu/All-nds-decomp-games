/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                    /* extern */
s32 func_02003030();                    /* extern */
M2C_UNK func_02035520();      /* extern */
M2C_UNK func_02035698(); /* extern */

void func_0203547c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = arg2;
    if (var_r6 == 0x64) {
        func_02035520(arg0, arg1, arg3, arg4);
        return;
    }
    if (var_r6 >= 0xA) {
        temp_r4 = func_02003030(var_r6, 0xA);
        var_r6  = func_02002fd8(var_r6, 0xA);
        func_02035698(arg0, arg1, temp_r4, arg3, arg4);
    }
    func_02035698(arg0 + 8, arg1, var_r6, arg3 + 1, arg4);
}
