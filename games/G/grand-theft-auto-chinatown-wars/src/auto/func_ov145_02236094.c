/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053928();
void func_02011128();
void func_020515b8();
void func_ov145_02235f28();
void func_ov145_02235fb4();
void func_ov145_02236024();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

s32 func_ov145_02236094(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x3A0);
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_02053928((s32) arg0, arg1);
            func_02011128((s32) &data_021818e4, 0x34C, 0x10);
            func_020515b8((s32) &data_021e1a3c, 0, 0, 0, /* extra? */ 0, /* extra? */ 0);
            return 1;
        case 4:
            func_ov145_02235f28((s32) arg0);
            return 1;
        case 7:
            temp_r2_2 = M2C_FIELD(arg0, s32 *, 0xA0);
            if ((u32) (temp_r2_2 - 7) <= 3U) {
                func_ov145_02235fb4((s32) arg0);
            } else if ((u32) (temp_r2_2 - 0xC) <= 7U) {
                func_ov145_02236024((s32) arg0);
            }
        /* fallthrough */
        default:
            return 0;
    }
}
