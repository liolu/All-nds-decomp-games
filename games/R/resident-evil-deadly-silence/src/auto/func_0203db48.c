/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97[0xeb];
    s16 unk_182;
    u8 unk_184[0x2];
    s16 unk_186;
    s16 unk_188;
} Obj;

void func_020017cc();
void func_0200176c();
M2C_UNK func_0203d4fc();                            /* extern */
M2C_UNK func_0203d56c();                            /* extern */

void func_0203db48(void) {
    s16 temp_r1;
    u8 temp_r0;

    if (!(((Obj *) data_027e000c)->unk_0a & 0x80)) {
        temp_r0 = ((Obj *) data_027e000c)->unk_91;
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_0203d4fc();
            /* fallthrough */
            case 1:
                func_0203d56c();
                break;
        }
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x40);
        func_020017cc(0xFA0);
        if ((((Obj *) data_027e000c)->unk_0a != 0) && (((Obj *) data_027e000c)->unk_92 == 0)) {
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            func_020017cc(0xFA0);
        }
        if (((Obj *) data_027e000c)->unk_0a & 2) {
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            func_0200176c(0x1388);
        }
        temp_r1 = ((Obj *) data_027e000c)->unk_182;
        if (temp_r1 != 0) {
            ((Obj *) data_027e000c)->unk_182 = (s16) (temp_r1 - 1);
        }
        if (((Obj *) data_027e000c)->unk_186 != 0) {
            ((Obj *) data_027e000c)->unk_188 = (s16) (((Obj *) data_027e000c)->unk_188 + 1);
        } else {
            ((Obj *) data_027e000c)->unk_188 = 0;
        }
        if ((((Unk1 *) &data_0213ad48)->unk_04 != 0) && (((Obj *) data_027e000c)->unk_96 == 0) &&
            ((s32) ((Obj *) data_027e000c)->unk_94 < 0)) {
            ((Obj *) data_027e000c)->unk_90 = 3;
            ((Obj *) data_027e000c)->unk_91 = 0U;
            ((Obj *) data_027e000c)->unk_92 = 0U;
            ((Obj *) data_027e000c)->unk_93 = 0;
            ((Obj *) data_027e000c)->unk_96 = 8U;
        }
    }
}
