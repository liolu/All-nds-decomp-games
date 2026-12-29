/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x36];
    s8 unk_36;
    s8 unk_37;
    s8 unk_38;
    s8 unk_39;
    s8 unk_3a;
    s8 unk_3b;
} Obj;

s32 func_02004508();
M2C_UNK func_02004618();                            /* extern */
s32 func_02004950();                                /* extern */
s32 func_0210bf0c();                    /* extern */

void func_020afad0(s32 arg0, s32 arg1) {
    s32 sp0[7];
    s32 var_r6;

    var_r6 = 3;
loop_1:
    if (func_0210bf0c(sp0, (sp0 + 4)) != 0) {
        var_r6 -= 1;
        if (var_r6 > 0) {
            goto loop_1;
        }
    }
    ((Obj *) &data_0213ae0c)->unk_36 = (s8) ((Unk1 *) sp0)->unk_00;
    ((Obj *) &data_0213ae0c)->unk_37 = (s8) ((Unk1 *) sp0)->unk_04;
    ((Obj *) &data_0213ae0c)->unk_38 = (s8) ((Unk1 *) sp0)->unk_08;
    ((Obj *) &data_0213ae0c)->unk_39 = (s8) M2C_FIELD((sp0 + 4), s32 *, 0);
    ((Obj *) &data_0213ae0c)->unk_3a = (s8) M2C_FIELD((sp0 + 4), s32 *, 4);
    ((Obj *) &data_0213ae0c)->unk_3b = (s8) M2C_FIELD((sp0 + 4), s32 *, 8);
    if ((func_02004508(1, 0, &data_0213ae0c, 0x40) == 0) && (func_02004950() != 0)) {
        ((Unk2 *) &data_0213b2b4)->unk_0a = 3;
    }
    func_02004618();
}
