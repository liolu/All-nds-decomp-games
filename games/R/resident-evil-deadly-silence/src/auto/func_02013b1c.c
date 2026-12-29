/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

M2C_UNK func_01ff8078(); /* extern */
M2C_UNK func_02018260(); /* extern */

void func_02013b1c(Obj *arg0) {
    f32 var_r0;
    f32 var_r0_2;
    f32 var_r0_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = arg0->unk_20;
    if (temp_r0 > 0) {
        var_r0 = 0.5f + (f32) (temp_r0 << 0xC);
    } else {
        var_r0 = (f32) (temp_r0 << 0xC) - 0.5f;
    }
    ((Unk1 *) &data_027e003c)->unk_00 = (s32) var_r0;
    temp_r0_2                         = arg0->unk_24;
    if (temp_r0_2 > 0) {
        var_r0_2 = 0.5f + (f32) (temp_r0_2 << 0xC);
    } else {
        var_r0_2 = (f32) (temp_r0_2 << 0xC) - 0.5f;
    }
    ((Unk1 *) &data_027e003c)->unk_04 = (s32) var_r0_2;
    temp_r0_3                         = arg0->unk_28;
    if (temp_r0_3 > 0) {
        var_r0_3 = 0.5f + (f32) (temp_r0_3 << 0xC);
    } else {
        var_r0_3 = (f32) (temp_r0_3 << 0xC) - 0.5f;
    }
    ((Unk1 *) &data_027e003c)->unk_08 = (s32) var_r0_3;
    func_01ff8078(&data_027e00dc, &data_027e003c, &data_027e009c);
    *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
    func_02018260(0, 0, 0, 0, &data_027e009c, &data_027e0054, 0);
}
