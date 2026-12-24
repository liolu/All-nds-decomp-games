/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a8364();
void func_ov085_02223a68();
void func_020af454();
s32 func_02016cd0();
void func_02016c80();
extern M2C_UNK data_021ec7a8;

void func_ov085_02223a9c(s32 arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x150) = (s32) (M2C_FIELD(arg0, s32 *, 0x150) + 1);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x150);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_020a8364((s32) &data_021ec7a8, 0x4CA, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1);
            func_ov085_02223a68(arg0);
            return;
        case 2:
            func_020a8364((s32) &data_021ec7a8, 0x4CB, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1);
            func_ov085_02223a68(arg0);
            return;
        case 3:
            func_020af454(arg0);
            if (func_02016cd0(arg0 + 0x2B0) != 0) {
                func_02016c80(arg0 + 0x2B0);
            }
            return;
    }
}
