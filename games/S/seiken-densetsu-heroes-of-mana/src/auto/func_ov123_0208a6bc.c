#include "m2c.h"

typedef struct {
    s32 v[2];
} P2;
s32 func_02027608(s32, s32);
extern P2 data_ov123_020d08c0;

s32 func_ov123_0208a6bc(s32 a) {
    P2 p = data_ov123_020d08c0;
    u32 i;
    for (i = 0; i < 2; i++) {
        if (func_02027608(a, p.v[i]) == 0) {
            return 0;
        }
    }
    return 1;
}
