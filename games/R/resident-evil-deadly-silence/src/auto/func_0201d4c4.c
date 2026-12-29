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
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4a];
    s8 unk_90;
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2c];
    u8 unk_c0;
    u8 unk_c1[0xc7];
    s8 unk_188;
    u8 unk_189;
    u8 unk_18a;
} Obj;

M2C_UNK func_0201b224(void *);                      /* extern */
M2C_UNK func_0201cc8c(void *);                      /* extern */
M2C_UNK func_0201cd60(void *);                      /* extern */
s32 func_0201d45c(M2C_UNK, s32);                    /* extern */
s16 func_0201df30(s32, s32);                        /* extern */

void func_0201d4c4(Obj *arg0) {
    if (!(arg0->unk_18a & 4) && !(arg0->unk_188 & 0x80) && !(arg0->unk_c0 & 8) && (func_0201d45c(0x2BC, 0x3B6) != 0)) {
        arg0->unk_44 = func_0201df30(((Unk1 *) &data_02143cc0)->unk_f74, ((Unk1 *) &data_02143cc0)->unk_f7c);
        arg0->unk_90 = 5;
        arg0->unk_91 = 0U;
        arg0->unk_93 = 0;
        func_0201b224(arg0);
        return;
    }
    if (arg0->unk_91 == 0) {
        func_0201cc8c(arg0);
    }
    func_0201cd60(arg0);
}
