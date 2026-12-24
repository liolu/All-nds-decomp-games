/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0205eb08();            /* extern */
extern s32 data_021f114c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_0205eaac(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    if (((u32) (data_021f114c << 8) >> 0x1F) == 0) {
        var_r4 = 0;
    }
    func_0205eb08(arg0, var_r4, M2C_FIELD(arg0, s32 *, 0x28));
    if (var_r4 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
        if ((temp_r0 != 0) &&
            (((u32) (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u16 *, 0xEC4) << 0x12) >> 0x1F) !=
             0)) {
            func_0200c420(temp_r0, 1);
            return;
        }
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x2C), 0);
}
