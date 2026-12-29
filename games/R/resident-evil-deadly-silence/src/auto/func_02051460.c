/* compiler: 1.2/sp2p3 -O4,s */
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
    u8 unk_3c[0x55];
    u8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0x6];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;

M2C_UNK func_0205126c(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_02051460(void) {
    s32 var_ip;
    s8 var_r2;

    func_02075738(1, 0x200);
    ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    if (((Obj *) data_027e000c)->unk_a8 == 0) {
        ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
        if (((Unk1 *) &data_02143cc0)->unk_f4d & 1) {
            var_r2 = 0;
        } else {
            var_r2 = 0x28;
        }
        ((Obj *) data_027e000c)->unk_a2 = var_r2;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 0x1F;
        if ((((Unk1 *) &data_02143cc0)->unk_f4d & 3) == 1) {
            func_020559cc(data_027e000c, 4);
        } else {
            func_020559cc(data_027e000c, 6);
        }
        ((Obj *) data_027e000c)->unk_a8 = 0xC;
        if (((Unk1 *) &data_02143cc0)->unk_f4d & 1) {
            var_ip = 0x8C;
        } else {
            var_ip = 0x46;
        }
        func_0205126c(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, ((Obj *) data_027e000c)->unk_b0 - 0x64,
                      ((Obj *) data_027e000c)->unk_b8 + var_ip, (s32) (u16) ((Obj *) data_027e000c)->unk_a8);
    }
}
