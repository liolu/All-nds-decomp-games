/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aac74();                             /* extern */
s32 func_020aad50();                        /* extern */
M2C_UNK func_020abdb8();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov093_02222e70(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if ((func_020aad50(func_020aac74(0), 0x20) != 0) || (func_020aad50(func_020aac74(0), 0x10) != 0)) {
        if (func_020aad50(func_020aac74(0), 0x20) != 0) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
            if (temp_r0 < 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = 0x163;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r0 - 5);
            }
        } else if (func_020aad50(func_020aac74(0), 0x10) != 0) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
            if (temp_r1 >= 0x168) {
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r1 + 5);
            }
        }
        func_020abdb8(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x34));
    }
}
