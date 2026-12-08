/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_0216a6c8();                            /* extern */
extern s32 data_ov038_021ae5ac;

void func_ov038_0216a8d0(s32 arg0) {
    if (data_ov038_021ae5ac != 0) {
        return;
    }
    data_ov038_021ae5ac = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_0216a6c8();
}
