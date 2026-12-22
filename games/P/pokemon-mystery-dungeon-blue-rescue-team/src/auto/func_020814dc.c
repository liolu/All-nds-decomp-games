/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207800c();                            /* extern */
M2C_UNK func_020814bc();                            /* extern */
extern s32 (*data_0213876c)();

void func_020814dc(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_0213876c != NULL) {
            var_r0 = data_0213876c();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020814bc();
        return;
    }
    func_0207800c();
}
