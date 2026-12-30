#include "m2c.h"

f32 func_ov018_021fe6e8(s32 arg0, f32 x) {
    f32 v;

    for (v = -2.4f; v <= 2.4f; v += 0.4f) {
        if (v - 0.05f <= x && x <= v + 0.05f) {
            return v;
        }
    }
    return x;
}
