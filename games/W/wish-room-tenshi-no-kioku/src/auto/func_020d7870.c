#include "m2c.h"

s32 func_020d7870(f32 x) {
    switch (*(s32 *) &x & 0x7F800000) {
        case 0x7F800000:
            if (*(s32 *) &x & 0x007FFFFF) {
                return 1;
            } else {
                return 2;
            }
        case 0:
            if (*(s32 *) &x & 0x007FFFFF) {
                return 5;
            } else {
                return 3;
            }
    }
    return 4;
}
