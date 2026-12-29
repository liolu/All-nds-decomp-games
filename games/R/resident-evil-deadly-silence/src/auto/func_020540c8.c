/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x8e];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x1b];
    u8 unk_bf;
} Obj;

M2C_UNK func_020b3a24(M2C_UNK *, u8);               /* extern */
s32 func_020bb780(M2C_UNK, M2C_UNK);                /* extern */

void func_020540c8(void) {
    u8 temp_r0;
    Unk1 *temp_r1;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_98 = 3;
            temp_r1                         = (Unk1 *) (M2C_FIELD(((Obj *) data_027e000c)->unk_00, void **, 0x10));
            temp_r1->unk_00                 = (s32) (M2C_FIELD(temp_r1->unk_08, u16 *, 4) << 0xC);
        /* fallthrough */
        case 1:
            if (func_020bb780(2, 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            func_020b3a24((s32 *) data_0213db04, ((Obj *) data_027e000c)->unk_bf);
            return;
    }
}
