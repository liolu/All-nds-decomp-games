/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 sin;
    s16 cos;
} SinCos;

extern const SinCos data_0208ee10[];

/* Arc cosine: binary search in the cosine table. */
u16 func_02001520(int value) {
    int low;
    int high;
    int index;
    s16 target;

    if (value >= 0) {
        low  = 0;
        high = 0x400;
    } else {
        low  = 0x400;
        high = 0x800;
    }
    target = value;
    while (low <= high) {
        index = (low + high) / 2;
        if (target == data_0208ee10[index].cos) {
            break;
        }
        if (data_0208ee10[index].cos < target) {
            high = index - 1;
        } else {
            low = index + 1;
        }
    }
    return ((index * 2 + 1) << 16) / 0x2000;
}
