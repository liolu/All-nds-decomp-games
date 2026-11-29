#include "m2c.h"
typedef struct {
    s32 *items;
    s32 count;
} Arr;
extern void func_02023580(void *, void *, s32, s32);
extern s32 func_ov123_02076090(s32);
extern u8 data_ov123_020d5420[];
extern u8 data_ov123_020d5414[];
s32 func_ov123_02076564(Arr *a) {
    s32 sum = 0;
    s32 i;
    if (a == 0) {
        func_02023580(data_ov123_020d5420, data_ov123_020d5414, 0, 0x61);
    }
    if (a == 0) {
        return 0;
    }
    for (i = 0; i < a->count; i++) {
        sum += func_ov123_02076090(a->items[i]);
    }
    return sum;
}
