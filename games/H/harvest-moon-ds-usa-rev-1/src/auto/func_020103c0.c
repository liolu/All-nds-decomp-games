#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_0201039c(s8 *self, s32 i);
s32 func_020c6dc0(s32);
extern Range_020104d0 data_02153040[];

void func_020103c0(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_02153040[i].hi;
        for (j = data_02153040[i].lo; j < hi; j++) {
            if (func_020c6dc0(j + 0x47) != 0) {
                func_0201039c(self, i);
                break;
            }
        }
    }
}
