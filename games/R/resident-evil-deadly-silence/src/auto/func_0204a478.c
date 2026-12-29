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
    u8 unk_00[0xc];
    void *unk_0c;
    u8 unk_10[0x20];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    u8 unk_42[0x5a];
    void *unk_9c;
    u8 unk_a0;
    u8 unk_a1;
} Obj;

s32 func_02075738();
s32 func_01ffbe38();                     /* extern */
M2C_UNK func_0209fbf0();                     /* extern */

s32 func_0204a478(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r4;
    s32 temp_r10;
    s32 temp_r9;
    s32 temp_r8;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r5;

    temp_r4  = data_027e000c;
    temp_r10 = ((Obj *) temp_r4)->unk_30;
    temp_r9  = ((Obj *) temp_r4)->unk_34;
    temp_r8  = ((Obj *) temp_r4)->unk_38;
    func_0209fbf0(1);
    ((Obj *) temp_r4)->unk_3c = (s16) ((Unk1 *) &data_027e009c)->unk_14;
    ((Obj *) temp_r4)->unk_40 = (s16) ((Unk1 *) &data_027e009c)->unk_1c;
    ((Obj *) temp_r4)->unk_3e = 0;
    temp_r5                   = func_02075738(arg0, arg1);
    func_0209fbf0(1);
    temp_r7                   = ((Unk1 *) &data_027e009c)->unk_14;
    temp_r6                   = ((Unk1 *) &data_027e009c)->unk_1c;
    ((Obj *) temp_r4)->unk_30 = temp_r7;
    ((Obj *) temp_r4)->unk_38 = temp_r6;
    ((Obj *) temp_r4)->unk_34 = 0;
    data_027e0018             = func_01ffbe38(temp_r4 + 0x30, M2C_FIELD(((Obj *) temp_r4)->unk_0c, u16 *, 0xA));
    ((Obj *) temp_r4)->unk_30 = (s32) ((temp_r10 + ((Obj *) temp_r4)->unk_30) - temp_r7);
    ((Obj *) temp_r4)->unk_34 = temp_r9;
    ((Obj *) temp_r4)->unk_38 = (s32) ((temp_r8 + ((Obj *) temp_r4)->unk_38) - temp_r6);
    if ((temp_r5 != 0) && ((temp_r0 = ((Obj *) temp_r4)->unk_a1, (temp_r0 == 0)) || (temp_r0 == 4) || (temp_r0 == 0xA))) {
        M2C_FIELD(((Obj *) temp_r4)->unk_9c, s8 *, 0x19B) = 1;
    }
    return temp_r5;
}
