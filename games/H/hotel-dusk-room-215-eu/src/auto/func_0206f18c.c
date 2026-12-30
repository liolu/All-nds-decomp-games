#include "m2c.h"

typedef enum {
    FALSE_,
    TRUE_
} Bool;

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

s32 func_020098f0();
s32 func_020098e8();
extern Point data_020fa548;
extern u8 data_02100d3a[];
extern u8 data_021f7f64;

s32 func_0206f18c(void *self, Rect *rect) {
    if (rect != 0) {
        if (data_021f7f64 != 0) {
            s32 y = data_020fa548.y;
            s32 x;
            if (y != -1 && (x = data_020fa548.x) != -1) {
                if (y < rect->top) {
                    return 0;
                }
                if (y > rect->bottom) {
                    return 0;
                }
                if (x < rect->left) {
                    return 0;
                }
                return x > rect->right ? FALSE_ : TRUE_;
            }
        }
    } else if (data_021f7f64 != 0) {
        return 1;
    }
    if (rect != 0) {
        return func_020098f0(data_02100d3a, rect);
    }
    return func_020098e8(data_02100d3a);
}
