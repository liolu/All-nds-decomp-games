#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_02010014(s8 *self, s32 i);
s32 func_020bf5a8(s32);
extern Range_020104d0 data_02155024[];

void func_0200ffa0(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_02155024[i].hi;
        for (j = data_02155024[i].lo; j < hi; j++) {
            if (func_020bf5a8(j + 0x47) != 0) {
                func_02010014(self, i);
                break;
            }
        }
    }
}
