/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
s32 func_02082f08();                             /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb04;

void func_020756d4(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r0;
    void *temp_r0_2;

    if (func_02082f08(arg1) != 0) {
        if (data_020afb04 == NULL) {
            temp_r0 = func_02054330(0x20);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a4484;
                M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
                M2C_FIELD(temp_r0, s32 *, 4)      = 0;
                M2C_FIELD(temp_r0, s32 *, 8)      = 0;
                M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0;
                M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
                M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
                M2C_FIELD(temp_r0, s32 *, 0x18)   = 1;
            }
            data_020afb04 = temp_r0;
        }
        temp_r1 = M2C_FIELD(data_020afb04, s32 *, 0x18);
        if (((1 & temp_r1) == 1) && !(2 & temp_r1)) {
            M2C_FIELD(data_020afb04, s32 *, 0x18) = (s32) (4 | temp_r1);
        }
    } else {
        if (data_020afb04 == NULL) {
            temp_r0_2 = func_02054330(0x20);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a4484;
                M2C_FIELD(temp_r0_2, s32 *, 0xC)    = 0;
                M2C_FIELD(temp_r0_2, s32 *, 4)      = 0;
                M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x1C)   = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x14)   = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x18)   = 1;
            }
            data_020afb04 = temp_r0_2;
        }
        temp_r1_2 = M2C_FIELD(data_020afb04, s32 *, 0x18);
        if (((1 & temp_r1_2) == 1) && ((2 & temp_r1_2) == 2)) {
            M2C_FIELD(data_020afb04, s32 *, 0x18) = (s32) (4 | temp_r1_2);
        }
    }
}
