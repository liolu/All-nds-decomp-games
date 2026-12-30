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

s32 func_02009834();
s32 func_0200982c();
extern Point data_020f7c8c;
extern u8 data_020fdc9a[];
extern u8 data_021f4ec4;

s32 func_0206ee0c(void *self, Rect *rect) {
    if (rect != 0) {
        if (data_021f4ec4 != 0) {
            s32 y = data_020f7c8c.y;
            s32 x;
            if (y != -1 && (x = data_020f7c8c.x) != -1) {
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
    } else if (data_021f4ec4 != 0) {
        return 1;
    }
    if (rect != 0) {
        return func_02009834(data_020fdc9a, rect);
    }
    return func_0200982c(data_020fdc9a);
}
