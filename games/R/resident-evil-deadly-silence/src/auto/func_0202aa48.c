/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x46];
    s16 unk_46;
    u8 unk_48[0x48];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0xde];
    s16 unk_186;
    u16 unk_188;
} Obj;

M2C_UNK func_02029ebc();                      /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_020b8110();            /* extern */
s16 _s32_div_f();                        /* extern */

void func_0202aa48(Obj *arg0) {
    u16 temp_r5;

    func_020559cc(arg0, 7);
    func_02029ebc(arg0);
    arg0->unk_46 = (s16) (arg0->unk_46 - 0x19);
    if ((u32) arg0->unk_a2 > 8U) {
        temp_r5       = arg0->unk_188;
        arg0->unk_186 = _s32_div_f((_s32_div_f(temp_r5, 0x64U) + 0xC8) * 0xA28, temp_r5);
        if ((s32) arg0->unk_186 > 0xC8) {
            arg0->unk_186 = 0xC8;
        }
        arg0->unk_a6 = (s16) (_s32_div_f(arg0->unk_188, 0x64U) + 0xC8);
        arg0->unk_46 = -0x100;
        arg0->unk_90 = 1;
        arg0->unk_91 = 1;
        arg0->unk_92 = 6;
        arg0->unk_93 = 0;
        func_020b8110(0x5C);
        func_020b8110(0x5A, 0);
    }
}
