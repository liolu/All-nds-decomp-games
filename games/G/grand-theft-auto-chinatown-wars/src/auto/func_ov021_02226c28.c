/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a8308();
void func_020be378();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov021_02226c28(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x21AD) != 0) {
        func_020a8308((s32) &data_021ec7a8, 0x4A, 0x4E5, 1, /* extra? */ 0x32, /* extra? */ 1, /* extra? */ 1, /* extra? */ 0);
        func_020be378((s32) &data_021ebfe9, 0, 5, 0);
        return;
    }
    func_020be378((s32) &data_021ebfe9, 0, 0, 0);
}
