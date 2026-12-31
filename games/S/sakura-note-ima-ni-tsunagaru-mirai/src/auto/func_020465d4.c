/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
void func_0200dcc4();
void _ZdlPv();
M2C_UNK func_020178a4();           /* extern */
extern M2C_UNK data_021bc558;
extern M2C_UNK data_021c0714;

s32 func_020465d4(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    func_0200dc40(&data_021bc558);
    var_r5 = func_02017904(arg0 + 0xCC, 0);
    if (var_r5 != 0) {
        do {
            if (arg1 == M2C_FIELD(var_r5, s32 *, 0xC)) {
                temp_r4 = M2C_FIELD(var_r5, s32 *, 0x10);
                if (var_r5 != 0) {
                    func_0200dc40(&data_021bc558);
                    func_020178a4(&data_021c0714, (void *) var_r5);
                    func_0200dcc4(&data_021bc558);
                    _ZdlPv(var_r5);
                }
                func_0200dcc4(&data_021bc558);
                return temp_r4;
            }
            var_r5 = func_02017904(arg0 + 0xCC, var_r5);
        } while (var_r5 != 0);
    }
    func_0200dcc4(&data_021bc558);
    return 3;
}
