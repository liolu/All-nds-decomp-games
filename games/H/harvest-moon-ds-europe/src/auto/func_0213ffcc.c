#include "m2c.h"

M2C_UNK func_021399f8();                            /* extern */
M2C_UNK func_0214002c();                            /* extern */
extern s32 data_022c1a20;
extern s32 (*data_022c1a24)();

void func_0213ffcc(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_022c1a20 = 1;
        if (data_022c1a24 != NULL) {
            var_r0 = data_022c1a24();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214002c();
        return;
    }
    func_021399f8();
}
