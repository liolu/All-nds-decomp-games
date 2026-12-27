#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_020105a4(s8 *self, s32 i);
s32 func_020bbee4(s32);
extern Range_020104d0 data_021487a0[];

void func_020105c8(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_021487a0[i].hi;
        for (j = data_021487a0[i].lo; j < hi; j++) {
            if (func_020bbee4(j + 0x47) != 0) {
                func_020105a4(self, i);
                break;
            }
        }
    }
}
