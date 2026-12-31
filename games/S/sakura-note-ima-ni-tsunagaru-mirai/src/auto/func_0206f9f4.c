/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u16 unk_0C;
    u8 pad_0E[0x2];
    s32 unk_10;
    u8 pad_14[0x8];
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    u16 unk_28;
    u8 pad_2A[0x2];
    s32 unk_2C;
    u8 pad_30[0x8];
    s32 unk_38[8];
} Obj46;

void func_0200dc40();
void func_0200dcc4();

void func_0206f9f4(s32 arg0, Obj46 *arg1) {
    s32 i;

    func_0200dc40(arg0);
    arg1->unk_00 = -1;
    arg1->unk_04 = -1;
    arg1->unk_08 = -1;
    arg1->unk_0C = 0xFFFF;
    arg1->unk_10 = -1;
    arg1->unk_1C = -1;
    arg1->unk_20 = -1;
    arg1->unk_24 = -1;
    arg1->unk_28 = 0xFFFF;
    arg1->unk_2C = -1;
    for (i = 0; i < 8; i++) {
        arg1->unk_38[i] = -1;
    }
    func_0200dcc4(arg0);
}
