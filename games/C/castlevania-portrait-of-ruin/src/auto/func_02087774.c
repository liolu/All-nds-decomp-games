/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_021c2ce4;
extern s32 data_021c2d18;

void func_02087774(s32 arg0, s32 arg1) {
    if (arg0 >= 0x200) {
        data_021c2ce4 = 0x1FC;
    } else if (arg0 < 0) {
        data_021c2ce4 = 0;
    } else {
        data_021c2ce4 = arg0;
    }
    if (arg1 >= 0x200) {
        data_021c2ce4 = 0x1FC;
        return;
    }
    if (arg1 < 0) {
        data_021c2ce4 = 0;
        return;
    }
    data_021c2d18 = arg1;
}
