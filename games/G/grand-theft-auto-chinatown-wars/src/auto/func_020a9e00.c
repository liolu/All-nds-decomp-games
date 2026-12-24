/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa2d4(); /* extern */
void *func_020b5c80();                     /* extern */
extern M2C_UNK data_021ec700;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020a9e00(void *arg0) {
    void *temp_r0;

    if ((M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u8 *, 0xDF1) == 0) &&
        (((temp_r0 = func_020b5c80(&data_021ec700), (temp_r0 != NULL)) && (M2C_FIELD(temp_r0, s32 *, 0x14) != 0)) ||
         ((s32) M2C_FIELD(arg0, s32 *, 4) > 2) || ((s32) M2C_FIELD(arg0, s32 *, 8) > 2))) {
        func_020aa2d4(arg0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C),
                      M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
}
