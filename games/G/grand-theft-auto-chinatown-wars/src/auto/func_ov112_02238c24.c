/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov112_0223725c();
void func_0200c408();
s32 func_02005274();
s32 func_02004b54();
s32 func_020078ac();
void func_0200c48c();
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov112_02239b98;

void func_ov112_02238c24(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x9FC) != M2C_FIELD(arg0, u32 *, 0xA00)) {
        func_ov112_0223725c((s32) arg0, 7);
        temp_r0 = M2C_FIELD(arg0, u32 *, 0xA00);
        switch (temp_r0) {
            case 0:
            case 3:
            case 6:
                func_0200c408(M2C_FIELD(arg0, s32 *, 0x9D4), 0x50, 0x110);
                return;
            case 1:
            case 2:
            case 7:
                func_0200c408(M2C_FIELD(arg0, s32 *, 0x9D4), 0x50, 0x4F8);
                M2C_FIELD(arg0, s32 *, 0x9AC) = func_020078ac(
                    (s32) &data_027e0118,
                    func_02004b54(func_02005274(),
                                  *((M2C_UNK *) ((s8 *) &data_ov112_02239b98 + (M2C_FIELD(arg0, s32 *, 0xA10) * 8))) - 0x4C0),
                    2, 0xA, /* extra? */ 0x114, /* extra? */ 1, /* extra? */ 0x10, /* extra? */ 0xF0, /* extra? */ 1,
                    /* extra? */ 0, /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
                func_0200c48c(M2C_FIELD(arg0, s32 *, 0x9AC), 1);
                return;
            case 4:
            case 5:
                func_0200c408(M2C_FIELD(arg0, s32 *, 0x9D4), 0x50, 0x4F8);
                M2C_FIELD(arg0, s32 *, 0x9AC) =
                    func_020078ac((s32) &data_027e0118, func_02004b54(func_02005274(), 2), 2, 0xA, /* extra? */ 0x114,
                                  /* extra? */ 1, /* extra? */ 0x10, /* extra? */ 0xF0, /* extra? */ 1, /* extra? */ 0,
                                  /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
                func_0200c48c(M2C_FIELD(arg0, s32 *, 0x9AC), 1);
                break;
        }
    } else {
    }
}
