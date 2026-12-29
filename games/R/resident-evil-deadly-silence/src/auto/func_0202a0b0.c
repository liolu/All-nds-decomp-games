/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0xe];
    s16 unk_46;
    u8 unk_48[0x48];
    s8 unk_90;
    u8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xf2];
    s16 unk_186;
    u16 unk_188;
} Obj;

M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_02029ebc();                         /* extern */
M2C_UNK func_020559cc();                /* extern */

void func_0202a0b0(Obj *arg0) {
    u16 temp_r5;

    func_020559cc((s32) arg0, 5);
    func_02029ebc((s32) arg0);
    if ((s32) arg0->unk_46 > 0) {
        arg0->unk_34 = (s32) (arg0->unk_34 + 0x19);
    } else {
        arg0->unk_34 = (s32) (arg0->unk_34 - 0x19);
    }
    func_01ffd504(0);
    arg0->unk_46 = (s16) (arg0->unk_46 + 0x19);
    if (arg0->unk_91 == 0) {
        arg0->unk_46 = 0x100;
        arg0->unk_90 = 1;
        arg0->unk_91 = 1U;
        arg0->unk_92 = 5;
        arg0->unk_93 = 0;
        if (arg0->unk_0a & 1) {
            temp_r5       = arg0->unk_188;
            arg0->unk_186 = (s16) ((s32) ((((s32) temp_r5 / 100) + 0xC8) * 0xA28) / (s32) temp_r5);
            if ((s32) arg0->unk_186 > 0xC8) {
                arg0->unk_186 = 0xC8;
            }
        }
    }
}
