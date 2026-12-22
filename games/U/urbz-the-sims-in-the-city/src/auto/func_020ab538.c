/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020aaf84();                         /* extern */
M2C_UNK func_020ab0ac();                         /* extern */
extern M2C_UNK data_02141d70;
extern u16 data_02148f90;

void func_020ab538(void) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = data_02148f90 & 0x200;
    if ((var_r0 != 0) || (var_r0 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 9, (var_r0 != 0))) {
        func_020ab0ac(var_r0);
        return;
    }
    var_r0_2 = data_02148f90 & 0xC0;
    if (var_r0_2 == 0) {
        var_r0_2 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 0xF0;
        if (var_r0_2 == 0) {
            return;
        }
    }
    func_020aaf84(var_r0_2);
}
