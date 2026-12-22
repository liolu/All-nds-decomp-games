/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206ec54();                            /* extern */
M2C_UNK func_02078544();                            /* extern */
extern s32 data_022bacdc;
extern s32 (*data_022bace0)();

void func_02078564(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_022bacdc != 0) {
            return;
        }
        var_r0 = 0;
        if (data_022bace0 != NULL) {
            var_r0 = data_022bace0();
        }
        if (var_r0 != 0) {
            func_02078544();
        }
        data_022bacdc = 1;
        return;
    }
    func_0206ec54();
}
