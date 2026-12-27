#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_02010584(s8 *self, s32 i);
s32 func_020c4f2c(s32);
extern Range_020104d0 data_0215e33c[];

void func_02010510(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_0215e33c[i].hi;
        for (j = data_0215e33c[i].lo; j < hi; j++) {
            if (func_020c4f2c(j + 0x47) != 0) {
                func_02010584(self, i);
                break;
            }
        }
    }
}
