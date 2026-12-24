/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aae8c(); /* extern */
s32 func_020b6674();                          /* extern */
M2C_UNK func_020ba8d8();                         /* extern */
M2C_UNK func_020ba8e0();            /* extern */
extern M2C_UNK data_021ebfe3;

void func_020ba874(void *arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    func_020ba8d8(arg0 + 0x398);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) > 0) {
        var_r5 = arg0 + 0x1C;
        do {
            func_020aae8c(&data_021ebfe3, func_020b6674(var_r5), &sp0, &sp4);
            if (sp0 > 0) {
                func_020ba8e0(arg0 + 0x398, func_020b6674(var_r5), sp0);
            }
            var_r4 += 1;
            var_r5 += 0x14;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xAC));
    }
}
