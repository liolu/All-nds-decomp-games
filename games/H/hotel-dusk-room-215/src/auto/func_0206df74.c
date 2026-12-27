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

s32 func_0200985c();
s32 func_02009854();
extern Point data_020f7d0c;
extern u8 data_020fd85a[];
extern u8 data_021f4a44;

s32 func_0206df74(void *self, Rect *rect) {
    if (rect != 0) {
        if (data_021f4a44 != 0) {
            s32 y = data_020f7d0c.y;
            s32 x;
            if (y != -1 && (x = data_020f7d0c.x) != -1) {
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
    } else if (data_021f4a44 != 0) {
        return 1;
    }
    if (rect != 0) {
        return func_0200985c(data_020fd85a, rect);
    }
    return func_02009854(data_020fd85a);
}
