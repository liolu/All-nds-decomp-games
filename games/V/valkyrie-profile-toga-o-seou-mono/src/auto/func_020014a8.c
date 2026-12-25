/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 sin;
    s16 cos;
} SinCos;

extern const SinCos data_0208ee1c[];

/* Arc sine: binary search in the sine table. */
u16 func_020014a8(int value) {
    int low;
    int high;
    int index;
    s16 target;

    if (value >= 0) {
        low  = 0;
        high = 0x400;
    } else {
        low  = 0xC00;
        high = 0x1000;
    }
    target = value;
    while (low <= high) {
        index = (low + high) / 2;
        if (target == data_0208ee1c[index].sin) {
            break;
        }
        if (data_0208ee1c[index].sin < target) {
            low = index + 1;
        } else {
            high = index - 1;
        }
    }
    return ((index * 2) << 16) / 0x2000;
}
