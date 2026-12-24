/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a28f8();
void func_020a28ec();
void func_020a28d4();
void func_020a2864();
void func_ov025_02222804(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    if (func_020a28f8(arg0 + 0x208) != 0) {
        func_020a28ec(arg0 + 0x208, 0);
        func_020a28d4(arg0 + 0x208);
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r3 > 0x4E2) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= temp_r2) {
            func_020a2864((s32) (arg0 + 0x208), 9, 0xB, 0, /* extra? */ 0x4D8, /* extra? */ (arg0 + 0x1C), /* extra? */ 0,
                          /* extra? */ 0);
            return;
        }
        if (temp_r3 <= temp_r2) {
            func_020a2864((s32) (arg0 + 0x208), 9, 0xB, 0, /* extra? */ 0x4D8, /* extra? */ (arg0 + 0x24), /* extra? */ 0,
                          /* extra? */ 0);
            return;
        }
        func_020a2864((s32) (arg0 + 0x208), 9, 0xB, 0, /* extra? */ 0x4D8, /* extra? */ (arg0 + 0x1C), /* extra? */ 0,
                      /* extra? */ 0);
        return;
    }
    if (temp_r3 > 0x2EE) {
        func_020a2864((s32) (arg0 + 0x208), 9, 0xB, 0, /* extra? */ 0x4D9, /* extra? */ (arg0 + 0x20), /* extra? */ 0,
                      /* extra? */ 0);
        return;
    }
    if (temp_r3 > 0x190) {
        func_020a2864((s32) (arg0 + 0x208), 9, 0xB, 0, /* extra? */ 0x4DA, /* extra? */ (arg0 + 0x20), /* extra? */ 0,
                      /* extra? */ 0);
        return;
    }
    func_020a2864((s32) (arg0 + 0x208), 9, 0xB, 0, /* extra? */ 0x4DB, /* extra? */ (arg0 + 0x20), /* extra? */ 0,
                  /* extra? */ 0);
}
