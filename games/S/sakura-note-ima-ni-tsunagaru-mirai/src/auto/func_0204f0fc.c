/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 first;
    s32 second;
} Pair14;

s32 func_0202abf8(s32 a, s32 b);
extern Pair14 data_021b1b7c[4];
extern Pair14 data_021b1b9c[4];

s32 func_0204f0fc(s32 arg0) {
    s32 sel;
    s32 v1;
    s32 v2;
    s32 mask;
    s32 i;

    sel = func_0202abf8(arg0, 0);
    v1 = func_0202abf8(arg0, 1);
    v2 = func_0202abf8(arg0, 2);
    mask = func_0202abf8(arg0, 3);
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            if (sel != 0) {
                data_021b1b9c[i].first = v1;
                data_021b1b9c[i].second = v2;
            } else {
                data_021b1b7c[i].first = v1;
                data_021b1b7c[i].second = v2;
            }
        }
    }
    return 1;
}
