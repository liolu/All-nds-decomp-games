#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Rect;
s32 func_02098f18(void);
extern Rect data_02147ae0[];
s32 func_020b545c(s32 arg0, s32 arg1) {
    s32 n = func_02098f18() + 5;
    s32 i;
    for (i = 0; i < n; i++) {
        if (data_02147ae0[i].x0 <= arg0 && arg0 < data_02147ae0[i].x1 && data_02147ae0[i].y0 <= arg1 &&
            arg1 < data_02147ae0[i].y1) {
            return 1;
        }
    }
    return 0;
}
