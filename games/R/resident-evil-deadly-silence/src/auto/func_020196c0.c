/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97[0xa];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x1c];
    u8 unk_c0;
    u8 unk_c1[0xb5];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x14];
    u8 unk_18e;
} Obj;

s32 func_0201893c(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_020189a4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */

s32 func_020196c0(Obj *arg0) {
    s32 var_r0;
    u8 temp_r1;

    if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_a2 = 0;
        arg0->unk_a3 = 0;
        arg0->unk_a1 = 0xF;
        func_0205597c(0xC);
        if (arg0->unk_18e == 0) {
            func_020189a4(9, arg0);
            arg0->unk_18e = 0x96U;
        }
    }
    var_r0 = func_0201893c(arg0, 0, 0x400);
    if (var_r0 != 0) {
        arg0->unk_90  = 1;
        arg0->unk_91  = 0;
        arg0->unk_92  = 1;
        arg0->unk_93  = 0U;
        arg0->unk_176 = (s16) ((Unk1 *) &data_02143cc0)->unk_f74;
        arg0->unk_178 = (s16) ((Unk1 *) &data_02143cc0)->unk_f7c;
        arg0->unk_96  = 0;
        var_r0        = arg0->unk_c0 & 8;
        if (var_r0 == 0) {
            temp_r1 = arg0->unk_0a;
            var_r0  = temp_r1 & 0x20;
            if (var_r0 == 0) {
                var_r0 = temp_r1 & 0xF;
                if (var_r0 == 3) {
                    var_r0       = 2;
                    arg0->unk_0a = 2U;
                }
            }
        }
    }
    return var_r0;
}
