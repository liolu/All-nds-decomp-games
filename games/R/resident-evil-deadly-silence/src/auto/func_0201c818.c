/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0xdd];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x6];
    s16 unk_180;
} Obj;

s32 func_020d9650();                                /* extern */

void func_0201c818(Obj *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2;
    u8 temp_r2;
    Unk1 *temp_r3;

    var_r2 = arg0->unk_178 - arg0->unk_38;
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    var_r1 = arg0->unk_176 - arg0->unk_30;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    data_027e0004 = var_r1 + var_r2;
    temp_r2       = arg0->unk_92;
    data_027e0020 = (s32) temp_r2;
    if (arg0->unk_180 == 0) {
        temp_r0       = func_020d9650();
        data_027e0014 = temp_r0;
        if ((temp_r0 >> 1) == 0) {
            temp_r3         = (Unk1 *) ((u8 *) arg0 + 0x17C);
            temp_r3->unk_04 = (s16) (temp_r3->unk_04 & 0xFFFE);
            temp_r3->unk_04 = (s16) (temp_r3->unk_04 | (data_027e0014 & 1));
        }
    } else {
        if (temp_r2 != 1) {
            arg0->unk_93 = 0;
            arg0->unk_98 = 3;
        }
        arg0->unk_92 = 1U;
        arg0->unk_91 = 0;
    }
}
