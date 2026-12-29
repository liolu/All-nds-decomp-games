/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u8 unk_3c[0x7c];
    s32 unk_b8;
    u8 unk_bc[0xc4];
    s32 unk_180;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x7c];
    s32 unk_b0;
    u8 unk_b4[0xc8];
    s32 unk_17c;
} Unk1;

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

M2C_UNK func_0205126c(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_020559cc(void *, u32);                 /* extern */
s32 _s32_div_f(s32, M2C_UNK);                    /* extern */

void func_020512c0(s32 arg0, s32 arg1, u32 arg2) {
    u32 var_r2;
    u8 temp_r0;
    Unk1 *temp_r4;
    Unk2 *temp_r4_2;

    var_r2  = arg2;
    temp_r0 = ((Obj *) data_027e000c)->unk_a1;
    if ((var_r2 == 2) && (temp_r0 == 1)) {
        var_r2 = 3;
    } else if ((var_r2 == 3) && (temp_r0 == 3)) {
        var_r2 = 2;
    }
    ((Obj *) data_027e000c)->unk_a2 = 0;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    if (var_r2 > 5U) {
        var_r2 = 1;
    }
    func_020559cc(data_027e000c, var_r2);
    temp_r4            = (Unk1 *) data_027e000c;
    temp_r4->unk_17c   = _s32_div_f(((temp_r4->unk_b0 + arg0) - temp_r4->unk_30) << 0x10, 0xF);
    temp_r4_2          = (Unk2 *) data_027e000c;
    temp_r4_2->unk_180 = _s32_div_f(((temp_r4_2->unk_b8 + arg1) - temp_r4_2->unk_38) << 0x10, 0xF);
    func_0205126c(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, ((Obj *) data_027e000c)->unk_b0 + arg0,
                  ((Obj *) data_027e000c)->unk_b8 + arg1, 0xF);
}
