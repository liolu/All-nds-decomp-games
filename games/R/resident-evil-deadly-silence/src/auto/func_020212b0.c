/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4c];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xcc];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x8];
    s16 unk_182;
    u8 unk_184[0x14];
    u16 unk_198;
} Obj;

void func_0201ea18();
s16 func_01ffd2c4();              /* extern */
M2C_UNK func_01ffd504();                         /* extern */
M2C_UNK func_0201ea80();       /* extern */
M2C_UNK func_0201eaa4();       /* extern */

void func_020212b0(Obj *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 temp_r0;

    temp_r0 = arg0->unk_93;
    if (temp_r0 == 0) {
        arg0->unk_93 = (u8) (temp_r0 + 1);
        arg0->unk_a8 = 0;
    }
    ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_176;
    ((Unk1 *) &data_027e0054)->unk_04 = 0;
    ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_178;
    arg0->unk_182                     = func_01ffd2c4(&data_027e0054, 0x60);
    temp_r5                           = arg0->unk_a6;
    arg0->unk_a6                      = (s16) (temp_r5 - 0xF0);
    func_01ffd504((s16) (0 - arg0->unk_a8));
    arg0->unk_a6 = temp_r5;
    if (arg0->unk_93 == 1) {
        func_0201ea80((s32) arg0, 0xE, 0xA);
        if ((s32) arg0->unk_a6 <= 0xA) {
            arg0->unk_93 = (u8) (arg0->unk_93 + 1);
        }
    } else {
        func_0201eaa4((s32) arg0, 0xE, 0xF0);
    }
    arg0->unk_44 = (s16) (arg0->unk_44 + arg0->unk_182);
    arg0->unk_a8 = (s16) (arg0->unk_a8 + arg0->unk_182);
    func_0201ea18((s32) arg0, (s32) arg0->unk_182);
    var_r0 = arg0->unk_a8;
    if ((s32) var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (((s32) var_r0 >= 0x800) || (arg0->unk_182 == 0)) {
        arg0->unk_92  = 0;
        arg0->unk_198 = (u16) (arg0->unk_198 & ~0xC);
    }
}
