#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_0200f47c(s8 *self, s32 i);
s32 func_020ae82c(s32);
extern Range_020104d0 data_0213cac8[];

void func_0200f4a0(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_0213cac8[i].hi;
        for (j = data_0213cac8[i].lo; j < hi; j++) {
            if (func_020ae82c(j + 0x47) != 0) {
                func_0200f47c(self, i);
                break;
            }
        }
    }
}
