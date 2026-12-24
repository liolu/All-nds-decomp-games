/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74bc();                              /* extern */
s32 func_020e7cd4();                     /* extern */
M2C_UNK func_020ed640();                 /* extern */
extern M2C_UNK data_027e06f8;

s32 func_020b7990(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_020a74bc();
    if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x3D4) << 0x11) >> 0x1F) != 0) {
        return 0;
    }
    func_020ed640(temp_r0, *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))));
    return func_020e7cd4(temp_r0, 1);
}
