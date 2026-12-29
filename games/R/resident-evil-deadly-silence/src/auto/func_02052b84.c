/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x6];
    s16 unk_42;
    u8 unk_44[0x4d];
    u8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x14];
    s32 unk_b8;
    u8 unk_bc[0xd8];
    s16 unk_194;
} Obj;

M2C_UNK func_02052114(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_02052b84(void) {
    s32 temp_r0;
    s32 var_r3;

    ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    ((Obj *) data_027e000c)->unk_a2 = 0;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    ((Obj *) data_027e000c)->unk_42 = 0;
    func_020559cc(data_027e000c, 4);
    if (((Unk1 *) &data_02143cc0)->unk_f4d & 1) {
        var_r3                           = 0xC8;
        ((Obj *) data_027e000c)->unk_194 = 0xA;
    } else {
        var_r3                           = 0x12C;
        ((Obj *) data_027e000c)->unk_194 = 0x12;
    }
    temp_r0 = ((Obj *) data_027e000c)->unk_30;
    func_02052114(temp_r0, ((Obj *) data_027e000c)->unk_38, temp_r0, ((Obj *) data_027e000c)->unk_b8 - var_r3,
                  (s32) ((Obj *) data_027e000c)->unk_194);
}
