/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    s32 x;
    s32 k;
} Pair;

void func_01fff020(s32 arg0, Pair *arg1, s32 arg2) {
    s32 i;
    s32 x;
    s32 key;
    s32 j;

    if (arg1 == 0) {
        return;
    }
    for (i = 1; i < arg2; i++) {
        x = arg1[i].x;
        key = arg1[i].k;
        j = i - 1;
        while (j >= 0 && arg1[j].k < key) {
            arg1[j + 1].k = arg1[j].k;
            arg1[j + 1].x = arg1[j].x;
            j--;
        }
        arg1[j + 1].k = key;
        arg1[j + 1].x = x;
    }
}

}
