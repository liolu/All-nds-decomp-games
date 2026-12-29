/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
    u8 unk_08[0x2c];
    s32 unk_34;
    u8 unk_38[0x5b];
    u8 unk_93;
    u8 unk_94[0x14];
    s16 unk_a8;
    u8 unk_aa[0x15];
    u8 unk_bf;
} Obj;

M2C_UNK func_02048144(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0209161c(void *, M2C_UNK);             /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020b3a24(M2C_UNK *, u8);               /* extern */
extern s8 data_0211cbe4;
extern M2C_UNK data_0213be18;
extern M2C_UNK data_0213db04;
extern void *data_027e000c;

void func_020494bc(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        default:
            break;
        case 0:
            ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r0 + 1);
            ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 - 0xC8);
            ((Obj *) data_027e000c)->unk_a8 = 5;
            func_0209161c(data_027e000c + 0x54, 0);
            ((Obj *) data_027e000c)->unk_07 = (s8) data_0211cbe4;
            func_02048144(8, 0);
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
            if (((Obj *) data_027e000c)->unk_a8 == 0) {
                ((Obj *) data_027e000c)->unk_a8 = 2;
                ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 - 1);
                if ((s32) ((Obj *) data_027e000c)->unk_34 < -1898) {
                    ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                }
            }
            break;
        case 2:
            ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
            if (((Obj *) data_027e000c)->unk_a8 == 0) {
                ((Obj *) data_027e000c)->unk_a8 = 2;
                ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 + 1);
                if ((s32) ((Obj *) data_027e000c)->unk_34 > -1748) {
                    ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 - 1);
                }
            }
            break;
        case 3:
            ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 + 4);
            if ((s32) ((Obj *) data_027e000c)->unk_34 > -1548) {
                func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                ((Obj *) data_027e000c)->unk_34 = -0x60C;
            }
            break;
    }
    if (func_020b39e4(&data_0213be18, 0x1F) != 0) {
        ((Obj *) data_027e000c)->unk_93 = 3U;
    }
}
