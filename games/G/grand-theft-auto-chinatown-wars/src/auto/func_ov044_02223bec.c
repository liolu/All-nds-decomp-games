/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov044_0222361c();                /* extern */
s32 func_ov044_02223cf0();                    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov044_02223bec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x118);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            if (func_020a6f30(arg0 + 0x5CC) == 0) {
                M2C_FIELD(arg0, s32 *, 0x5F0) = 1;
            } else if (func_ov044_02223cf0(arg0 + 0x120) != 0) {
                M2C_FIELD(arg0, s32 *, 0x5F0) = 2;
            } else if (func_020a74d8(arg0 + 0x5E0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x5F0) = 3;
            } else if (func_020a6f30(arg0 + 0x5E0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x5F0) = 3;
            } else {
                M2C_FIELD(arg0, s32 *, 0x5F0) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x5F0) = 0;
            break;
    }
    func_ov044_0222361c(arg0);
    if (func_020a6f30(&data_021ec67c) == 0) {
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x5F0);
    switch (temp_r0_2) {                            /* switch 2; irregular */
        case 1:                                         /* switch 2 */
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        case 3:                                         /* switch 2 */
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
            return;
        case 2:                                         /* switch 2 */
            func_020be378(&data_021ebfe9, 0, 3, 0x4D0);
            return;
        default:                                        /* switch 2 */
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
