/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035f3c();
void func_02022ad8();
extern M2C_UNK data_021de1d8;

void func_02037804(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x190), u16 *, 0x10);
    if (temp_r1 == 0x8A) {
        if (func_02035f3c((s32) arg0) != 0) {
            func_02022ad8((s32) &data_021de1d8, func_02035f3c((s32) arg0) + 0x1F2);
        }
    } else if (temp_r1 == 0x84) {
        if (func_02035f3c((s32) arg0) != 0) {
            func_02022ad8((s32) &data_021de1d8, func_02035f3c((s32) arg0) + 0x1F6);
        }
    } else if (func_02035f3c((s32) arg0) != 0) {
        func_02022ad8((s32) &data_021de1d8, func_02035f3c((s32) arg0) + 0x1FA);
    }
}
