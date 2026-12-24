/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
void func_020a8384();
void func_020aab70();
extern M2C_UNK data_021ec7a8;

void func_ov010_02222440(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020b7774(0, 2);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
            func_020a8384((s32) &data_021ec7a8, 0x4CA, M2C_FIELD(arg0, s32 *, 0xAC), 0, /* extra? */ 0, /* extra? */ 0,
                          /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 1);
            func_020aab70((s32) (arg0 + 0x9C), 8, 0x14, 0xF, /* extra? */ 0xE, /* extra? */ 0x80, /* extra? */ 0x4CC);
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x1CC) = 1;
            M2C_FIELD(arg0, s32 *, 0x74)  = 0x80;
            func_020a8384((s32) &data_021ec7a8, 0x4CB, M2C_FIELD(arg0, s32 *, 0xAC), 0, /* extra? */ 0, /* extra? */ 0,
                          /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 1);
            func_020aab70((s32) (arg0 + 0x9C), 8, 0x14, 0xF, /* extra? */ 0xE, /* extra? */ 0x80, /* extra? */ 0x4CC);
            return;
    }
}
