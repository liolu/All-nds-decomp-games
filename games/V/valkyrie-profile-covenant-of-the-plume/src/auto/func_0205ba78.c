/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Vec58;

void func_ov000_01ff8648(void *a, void *b);
s32 func_02000e44(s32 a, s32 b);
s64 func_02000e54(s32 a, s32 b);

void func_0205ba78(void *arg0, Vec58 *arg1, s32 *arg2) {
    s64 prod;

    func_ov000_01ff8648(arg1, (u8 *) arg0 + 0x17C);
    arg1->unk_00 = func_02000e44(arg1->unk_00, arg1->unk_0C);
    arg1->unk_04 = func_02000e44(arg1->unk_04, arg1->unk_0C);
    if (arg2 == 0) {
        return;
    }
    prod  = func_02000e54(arg1->unk_08, arg1->unk_0C);
    *arg2 = (s32) (((prod * 0x7FFF) + 0x80000000) >> 32);
}
