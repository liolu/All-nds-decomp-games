#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Rect;
s32 func_020a90e0(void);
extern Rect data_02160c24[];
s32 func_020c714c(s32 arg0, s32 arg1) {
    s32 n = func_020a90e0() + 5;
    s32 i;
    for (i = 0; i < n; i++) {
        if (data_02160c24[i].x0 <= arg0 && arg0 < data_02160c24[i].x1 && data_02160c24[i].y0 <= arg1 &&
            arg1 < data_02160c24[i].y1) {
            return 1;
        }
    }
    return 0;
}
