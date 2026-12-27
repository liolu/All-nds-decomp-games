#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range_020104d0;

void func_0201007c(s8 *self, s32 i);
s32 func_020c08a8(s32);
extern Range_020104d0 data_02156c34[];

void func_02010008(s8 *self) {
    s32 i;
    s32 hi;
    s32 j;
    *(s16 *) (self + 0x1FE0) = 0;
    for (i = 0; i < 0x12; i++) {
        hi = data_02156c34[i].hi;
        for (j = data_02156c34[i].lo; j < hi; j++) {
            if (func_020c08a8(j + 0x47) != 0) {
                func_0201007c(self, i);
                break;
            }
        }
    }
}
