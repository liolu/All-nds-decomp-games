#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Rect;
s32 func_020ac7e4(void);
extern Rect data_02168d2c[];
s32 func_020cbac4(s32 arg0, s32 arg1) {
    s32 n = func_020ac7e4() + 5;
    s32 i;
    for (i = 0; i < n; i++) {
        if (data_02168d2c[i].x0 <= arg0 && arg0 < data_02168d2c[i].x1 && data_02168d2c[i].y0 <= arg1 &&
            arg1 < data_02168d2c[i].y1) {
            return 1;
        }
    }
    return 0;
}
