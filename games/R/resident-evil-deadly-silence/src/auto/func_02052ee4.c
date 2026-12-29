/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    u8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0x6];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;

M2C_UNK func_020520c0();                            /* extern */
M2C_UNK func_02052114(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_02052ee4(void) {
    s8 var_r2;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_91;
    if (temp_r1 == 0) {
        ((Obj *) data_027e000c)->unk_91 = (u8) (temp_r1 + 1);
        if (((Obj *) data_027e000c)->unk_a1 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = 7;
        }
        ((Obj *) data_027e000c)->unk_98 = var_r2;
        func_020559cc(data_027e000c, 0);
        ((Obj *) data_027e000c)->unk_a2 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_a8 = 8;
        func_02052114(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, ((Obj *) data_027e000c)->unk_b0,
                      ((Obj *) data_027e000c)->unk_b8, (s32) ((Obj *) data_027e000c)->unk_a8);
    }
    if (((Obj *) data_027e000c)->unk_a8 != 0) {
        func_020520c0();
        ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    }
    func_02075738(1, 0x200);
}
