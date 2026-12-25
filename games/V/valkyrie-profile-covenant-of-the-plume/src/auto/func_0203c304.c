/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x0C];
    s32 unk_0C;
    s64 unk_10;
    s32 unk_18;
    u8 unk_1C[0x49 - 0x1C];
    u8 unk_49;
    u8 unk_4A[0x54 - 0x4A];
    s32 unk_54;
    s32 unk_58;
} Struct0203C304;

void func_0203ce00();
void func_0203ce0c();
s32 lbl_0201d5ec(s64 a, s64 b);

void func_0203c304(Struct0203C304 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    func_0203ce00();
    arg0->unk_0C = arg3;
    arg0->unk_10 = arg4;
    arg0->unk_18 = lbl_0201d5ec(arg4 + 0x7FF, 0x800);
    arg0->unk_54 = arg1;
    arg0->unk_58 = arg2;
    arg0->unk_49 = 1;
    func_0203ce0c();
}
