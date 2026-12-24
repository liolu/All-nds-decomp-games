/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov025_022238bc();
void func_ov025_02223f7c();
void func_ov025_02223bc0();
void func_ov025_02224120();
void func_020a53fc();
void func_020be378();
void func_020a8308();
void func_020a82cc();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov025_02223ea4(void *arg0) {
    s32 temp_r2;
    u32 temp_r0;

    func_ov025_022238bc(arg0 + 0x1C8);
    if (M2C_FIELD(arg0, u32 *, 0x448) == 4) {
        func_ov025_02223f7c((s32) (arg0 + 0x1C8));
    } else {
        func_ov025_02223bc0((s32) (arg0 + 0x1C8));
    }
    func_ov025_02224120((s32) arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x448);
    switch (temp_r0) {
        case 0:
        case 3:
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x24) = 0x4D0;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x24) = 0x4D1;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x24) = 0x4D2;
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x24) = 0x4D7;
            break;
    }
    func_020a53fc((s32) (arg0 + 0x1A0));
    if (M2C_FIELD(arg0, u32 *, 0x448) == 3) {
        func_020be378((s32) &data_021ebfe9, 0, 1, 0);
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r2 != 0) {
        func_020a8308((s32) &data_021ec7a8, 0x45, temp_r2, 1, /* extra? */ 0x32, /* extra? */ 1, /* extra? */ 1,
                      /* extra? */ 0);
    } else {
        func_020a82cc((s32) &data_021ec7a8, 0x45, 1, 0x32, /* extra? */ 1, /* extra? */ 1);
    }
    func_020be378((s32) &data_021ebfe9, 0, 4, 0);
}
