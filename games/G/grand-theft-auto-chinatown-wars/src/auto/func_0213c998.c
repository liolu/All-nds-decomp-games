/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136744();                         /* extern */
M2C_UNK func_02136a60();                            /* extern */
M2C_UNK func_02136bc8();                         /* extern */
s32 func_0213af54();                                /* extern */
M2C_UNK func_0213ca38();                    /* extern */

void func_0213c998(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_02136bc8(0);
    func_02136bc8(1);
    func_02136bc8(2);
    func_02136bc8(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_0213af54();
        if (var_r0 == 4) {
            do {
                func_02136744(0xA3A47);
                var_r0 = func_0213af54();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_0213ca38(1, 1);
    }
    func_02136a60();
}
