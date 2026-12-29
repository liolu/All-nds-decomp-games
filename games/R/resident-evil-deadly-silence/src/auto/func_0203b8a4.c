/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x59];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xd8];
    s16 unk_182;
    u8 unk_184[0xc];
    s16 unk_190;
} Obj;

s32 func_02075738();
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b8110();                     /* extern */

void func_0203b8a4(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            func_020559cc(data_027e000c, 0x10);
            ((Obj *) data_027e000c)->unk_a8  = 0;
            ((Obj *) data_027e000c)->unk_96  = 1;
            ((Obj *) data_027e000c)->unk_190 = 0;
            func_020b8110(0x50, 0);
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_a6 =
                (s16) * (s16 *) ((s8 *) &data_0212cab8 + 0x4E + (((Obj *) data_027e000c)->unk_190 * 2));
            func_01ffd504(0);
            if (func_0209109c(0, 0x400, 2) != 0) {
                ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 - 0x32);
                if ((s32) ((Obj *) data_027e000c)->unk_34 <= -0x17E8) {
                    ((Obj *) data_027e000c)->unk_93 = 2U;
                    ((Obj *) data_027e000c)->unk_34 = -0x17E8;
                    func_020559cc(data_027e000c, 1);
                    return;
                }
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_0a = 2;
            func_02075738(0, 0x400);
        /* fallthrough */
        case 3:
            ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
            return;
        case 4:
            ((Obj *) data_027e000c)->unk_96  = 0;
            ((Obj *) data_027e000c)->unk_182 = 0x5A;
            ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 & ~2);
            ((Obj *) data_027e000c)->unk_a2  = 0;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_190 = 0;
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 0;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            break;
    }
}
