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

s32 func_02009844();
s32 func_0200983c();
extern Point data_020f8500;
extern u8 data_020fdd5a[];
extern u8 data_021f4ac4;

s32 func_0206e3f0(void *self, Rect *rect) {
    if (rect != 0) {
        if (data_021f4ac4 != 0) {
            s32 y = data_020f8500.y;
            s32 x;
            if (y != -1 && (x = data_020f8500.x) != -1) {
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
    } else if (data_021f4ac4 != 0) {
        return 1;
    }
    if (rect != 0) {
        return func_02009844(data_020fdd5a, rect);
    }
    return func_0200983c(data_020fdd5a);
}
