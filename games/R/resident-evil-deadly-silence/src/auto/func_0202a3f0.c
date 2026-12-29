/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x14];
    s16 unk_a8;
    u8 unk_aa[0xdc];
    s16 unk_186;
    u16 unk_188;
} Obj;

M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_02029f30();                         /* extern */
M2C_UNK func_020559cc();                /* extern */

void func_0202a3f0(Obj *arg0) {
    u16 temp_r5;

    func_020559cc((s32) arg0, 5);
    func_01ffd214(&data_02144c34, 0x40);
    func_02029f30((s32) arg0);
    func_01ffd504(0);
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    if ((s32) arg0->unk_a8 < 0) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 1;
        arg0->unk_92 = 0xA;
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
