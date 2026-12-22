/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209d8c0();                         /* extern */
M2C_UNK func_0209dbf8();                            /* extern */
s32 func_020a4bcc();                                /* extern */
M2C_UNK func_020a71f0();            /* extern */

void func_020a72c4(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_020a4bcc();
        if (var_r0 == 4) {
            do {
                func_0209d8c0(0xA3A47);
                var_r0 = func_020a4bcc();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_020a71f0(1, 1);
    }
    func_0209dbf8();
}
