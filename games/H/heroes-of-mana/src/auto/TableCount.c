#include "m2c.h"
typedef struct {
    s32 *items;
    s32 count;
} Arr;
extern void __msl_assertion_failed(void *, void *, s32, s32);
extern s32 ArrayLength(s32);
extern u8 data_ov123_020d9ba0[];
extern u8 data_ov123_020d9b94[];
s32 TableCount(Arr *a) {
    s32 sum = 0;
    s32 i;
    if (a == 0) {
        __msl_assertion_failed(data_ov123_020d9ba0, data_ov123_020d9b94, 0, 0x61);
    }
    if (a == 0) {
        return 0;
    }
    for (i = 0; i < a->count; i++) {
        sum += ArrayLength(a->items[i]);
    }
    return sum;
}
