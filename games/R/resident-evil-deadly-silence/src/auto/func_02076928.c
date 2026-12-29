/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf4];
    s32 unk_f4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
} Obj;

extern u8 data_0213b2b4[];
void func_020f2a90(s32, s32, s32);
void func_021060e8(s32, void *, s32);

void func_02076928(s32 arg0, Obj *arg1) {
    volatile s32 sp0;
    s32 temp_r3;
    u8 *temp_r4;

    temp_r3 = arg1->unk_14;
    sp0     = 0;
    temp_r4 = (u8 *) arg1 + temp_r3;
    func_021060e8(sp0, temp_r4, arg1->unk_04 - temp_r3);
    func_020f2a90(((Unk1 *) data_0213b2b4)->unk_f4, arg0, (s32) temp_r4 - arg0);
}
