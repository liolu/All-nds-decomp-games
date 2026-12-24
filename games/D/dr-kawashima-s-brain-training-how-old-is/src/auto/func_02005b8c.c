/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02004f50();
s32 func_02006e9c();
s32 func_02004fb8();
s32 func_02005058();
void func_02005078();
s32 func_02006eb0();
s32 func_02005b8c(s32 arg0) {
    s32 var_r10;
    s32 sp4;
    s32 sp0;
    s32 var_r9;
    s32 temp_r8;
    s32 var_r7;
    s32 temp_r6;

    var_r9  = 0;
    temp_r8 = (u16) func_02004f50(arg0);
    sp0     = 0x02000000;
    var_r10 = 0;
    sp4     = 1;
    do {
        var_r7  = -1;
        temp_r6 = func_02006e9c();
        if ((func_02004fb8(0x027FFFE8) & 0x40) || (var_r7 = func_02005058(temp_r8), (var_r7 == 0))) {
            if ((*(s32 *) 0x08000000 == 0x544E494E) && (*(s32 *) 0x08000004 == 0x4F444E45)) {
                var_r10 = 0x01000000;
            } else {
                var_r10 = sp0;
            }
            if (var_r7 == 0) {
                func_02005078(temp_r8);
                var_r9 = sp4;
            }
        }
        func_02006eb0(temp_r6);
    } while (var_r9 == 0);
    return var_r10;
}
