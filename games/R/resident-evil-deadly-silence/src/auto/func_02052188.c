/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x5c];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;

M2C_UNK func_02052114(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_020559cc(void *, u32);                 /* extern */

void func_02052188(s32 arg0, s32 arg1, u32 arg2) {
    u32 var_r1;
    u32 var_r4;
    u8 temp_r1;

    var_r4  = arg2;
    temp_r1 = ((Obj *) data_027e000c)->unk_a1;
    if ((var_r4 == 2) && (temp_r1 == 1)) {
        var_r4 = 3;
    } else if ((var_r4 == 3) && (temp_r1 == 3)) {
        var_r4 = 2;
    }
    var_r1 = var_r4;
    if (var_r4 > 6U) {
        var_r1 = 3;
    }
    func_020559cc(data_027e000c, var_r1);
    ((Obj *) data_027e000c)->unk_a1 = (u8) var_r4;
    ((Obj *) data_027e000c)->unk_a2 = 0;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    func_02052114(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, ((Obj *) data_027e000c)->unk_b0 + arg0,
                  ((Obj *) data_027e000c)->unk_b8 + arg1, 0xF);
}
