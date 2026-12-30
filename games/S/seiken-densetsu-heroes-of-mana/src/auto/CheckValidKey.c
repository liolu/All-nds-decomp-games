#include "m2c.h"

typedef struct {
    s32 v[2];
} P2;
s32 strcmp(s32, s32);
extern P2 kReservedKeyNames;

s32 CheckValidKey(s32 a) {
    P2 p = kReservedKeyNames;
    u32 i;
    for (i = 0; i < 2; i++) {
        if (strcmp(a, p.v[i]) == 0) {
            return 0;
        }
    }
    return 1;
}
