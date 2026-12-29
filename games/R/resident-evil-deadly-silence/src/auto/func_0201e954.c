/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x14a];
    s16 unk_190;
} Obj;

s32 func_01ffd2c4();              /* extern */
M2C_UNK func_0209fbf0();                     /* extern */

s8 func_0201e954(Obj *arg0) {
    s32 temp_r7;
    s32 var_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r1;

    var_r6 = 0;
    func_0209fbf0(4);
    temp_r5       = arg0->unk_30;
    temp_r7       = arg0->unk_44;
    temp_r4       = arg0->unk_38;
    arg0->unk_30  = (s32) (temp_r5 + ((Unk1 *) &data_027e009c)->unk_14);
    arg0->unk_38  = (s32) (arg0->unk_38 + ((Unk1 *) &data_027e009c)->unk_1c);
    temp_r1       = arg0->unk_190;
    arg0->unk_44  = (s16) (arg0->unk_44 + (temp_r1 + (temp_r1 >> 1)));
    arg0->unk_190 = (s16) (arg0->unk_190 + func_01ffd2c4(&data_02144c34, 8));
    if ((s32) arg0->unk_190 < -0x100) {
        arg0->unk_190 = -0x100;
        var_r6        = 1;
    }
    if ((s32) arg0->unk_190 > 0x100) {
        arg0->unk_190 = 0x100;
        var_r6        = 1;
    }
    arg0->unk_30 = temp_r5;
    arg0->unk_38 = temp_r4;
    arg0->unk_44 = temp_r7;
    return var_r6;
}
