/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov010_021587e8();                            /* extern */
extern s32 data_ov010_0215a760;

void func_ov010_02158838(s32 arg0) {
    if (data_ov010_0215a760 != 0) {
        return;
    }
    data_ov010_0215a760 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov010_021587e8();
}
