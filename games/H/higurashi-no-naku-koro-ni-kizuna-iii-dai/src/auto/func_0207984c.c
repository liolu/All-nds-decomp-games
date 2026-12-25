#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Pair;

void func_0207984c(Pair p, s16 *arg1, s32 arg2) {
    switch (arg2) {
        case 0:
            arg1[0] = p.x;
            arg1[1] = p.y;
            return;
        case 1:
            arg1[0] = (s16) (0x100 - p.y);
            arg1[1] = (s16) (p.x - 7);
            return;
        case 2:
            arg1[0] = (s16) (p.y - 7);
            arg1[1] = (s16) (0xc0 - p.x);
            return;
    }
}
