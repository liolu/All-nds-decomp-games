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
} Obj;

M2C_UNK func_0201b224(void *);                      /* extern */
M2C_UNK func_0201cc8c(void *);                      /* extern */
M2C_UNK func_0201cd34(void *);                      /* extern */
s32 func_0201d45c(M2C_UNK, M2C_UNK);                /* extern */
s16 func_0201df30(s32, s32);                        /* extern */

void func_0201d568(Obj *arg0) {
    if (func_0201d45c(0x200, 0x4B0) != 0) {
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
    func_0201cd34(arg0);
}
