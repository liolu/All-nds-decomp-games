/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    s8 unk_26;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x8a];
    u8 unk_93;
    s16 unk_94;
    u8 unk_96[0x2];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

s32 func_02047eb0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02047ff0(void *, u8, M2C_UNK);         /* extern */
M2C_UNK func_02048144(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02090450(u8);                          /* extern */
M2C_UNK func_020b3864(void *);                      /* extern */

void func_02043a18(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0xA);
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0xF;
            ((Obj *) data_027e000c)->unk_a1 = 8U;
            if ((s32) ((Obj *) data_027e000c)->unk_94 >= 0) {
                ((Obj *) data_027e000c)->unk_94 = -1;
            }
            func_02047ff0(data_027e000c, ((Obj *) data_027e000c)->unk_a1, 0);
            func_020b3864(data_027e000c);
        /* fallthrough */
        case 1:
            if (func_02047eb0(data_027e000c, 0, 0x100, 5) != 0) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                func_02090450(data_02137364);
                data_02137364 = 0;
                if (((Unk1 *) &data_0213ad48)->unk_04 != 0) {
                    ((Unk2 *) &data_0213af7c)->unk_26 = 0;
                }
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x11) {
                func_02048144(6, 0);
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x27) {
                func_02048144(6, 0);
                return;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0xA);
            func_020b3864(data_027e000c);
            break;
    }
}
