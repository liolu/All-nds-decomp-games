/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
void func_020a6cf8();
s32 func_020b439c();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_020bcb78(s32 arg0, s32 arg1) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 != 0) {
        temp_r0 = func_020b7774(0, 3);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_020a6cf8((s32) sp48, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x327, 0x7F, 0x3E8, /* extra? */ sp48, /* extra? */ 0, /* extra? */ 1);
                return;
            case 1:                                     /* switch 1 */
                func_020a6cf8((s32) sp3C, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x328, 0x7F, 0x3E8, /* extra? */ sp3C, /* extra? */ 0, /* extra? */ 1);
                return;
            case 2:                                     /* switch 1 */
                func_020a6cf8((s32) sp30, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x329, 0x7F, 0x3E8, /* extra? */ sp30, /* extra? */ 0, /* extra? */ 1);
                return;
        }
    } else {
        temp_r0_2 = func_020b7774(0, 3);
        switch (temp_r0_2) {                        /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                func_020a6cf8((s32) sp24, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x32A, 0x7F, 0x3E8, /* extra? */ sp24, /* extra? */ 0, /* extra? */ 1);
                return;
            case 1:                                     /* switch 2 */
                func_020a6cf8((s32) sp18, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x32B, 0x7F, 0x3E8, /* extra? */ sp18, /* extra? */ 0, /* extra? */ 1);
                return;
            case 2:                                     /* switch 2 */
                func_020a6cf8((s32) spC, (s32) &data_021ec67c);
                func_020b439c((s32) &data_021ebfe8, 0x32C, 0x7F, 0x3E8, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
                return;
        }
    }
}
