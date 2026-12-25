#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj54;

s32 func_0204c8a4();
s32 func_02053700();
extern M2C_UNK data_020ea5d0;

s64 func_020522ec(Obj54 *arg0, s32 arg1, s32 *arg2) {
    s64 sp0;
    s32 r;

    r     = func_0204c8a4(arg0->unk_54, arg1, &sp0);
    *arg2 = r;
    if (r == 0) {
        return sp0;
    }
    func_02053700(1, &data_020ea5d0, arg1, arg1);
    return -1;
}
