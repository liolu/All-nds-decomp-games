/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *unk_00;
    void *unk_04;
    u8 unk_08[0xC];
    u32 unk_14;
} Table02034844;

s32 func_0202e43c(void *a, s32 b, s32 c);
s32 func_0202e554(void *a, s32 b, s32 c);

s64 func_02034844(Table02034844 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u64 sum;
    u32 keep;
    u32 mask;
    s32 i;
    u32 t;

    keep = (u16) (arg3 - 1);
    mask = (u32) 0xFFFFFFFF - keep;
    sum  = arg0->unk_14;
    i    = 0;
    if (arg1 > 0) {
        do {
            t = func_0202e43c(arg0->unk_00, i, 1);
            t = (t + keep) & mask;
            sum += t;
            i++;
        } while (i < arg1);
    }
    i = 0;
    if (arg2 > 0) {
        do {
            t = func_0202e554(arg0->unk_04, i, 1);
            t = (t + keep) & mask;
            sum += t;
            i++;
        } while (i < arg2);
    }
    return sum;
}
