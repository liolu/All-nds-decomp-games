/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct S1 {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[0x7A - 0x1E];
    u8 unk_7A;
    u8 unk_7B[0xC0 - 0x7B];
    s32 unk_C0;
} S1;
typedef struct S0 {
    u8 unk_00[0x20];
    S1 *unk_20;
    u8 unk_24[0x34 - 0x24];
    u32 unk_34;
    u8 unk_38[0x44 - 0x38];
    u8 unk_44;
    u8 unk_45;
} S0;
extern u8 data_ov002_020f421c[];
void func_ov002_020eaee4(S0 *a, s32 b, s32 c, s32 d);

void func_ov002_020eb8a8(S0 *arg0, s32 arg1, s32 arg2) {
    S1 *p;
    u8 z;

    func_ov002_020eaee4(arg0, arg1, arg2, data_ov002_020f421c[(u16) arg0->unk_34]);
    arg0->unk_20->unk_C0 = 0x120;
    p                    = arg0->unk_20;
    p->unk_7A            = 0;
    z                    = p->unk_7A;
    p->unk_1C            = (z & 0xFF) ? (p->unk_1C & ~1) : (p->unk_1C | 1);
    arg0->unk_44         = 0;
    arg0->unk_45         = 0;
}
