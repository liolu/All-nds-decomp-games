/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe8];
    s16 unk_17c;
    s16 unk_17e;
    u8 unk_180[0x2];
    s16 unk_182;
    u8 unk_184[0x4];
    s16 unk_188;
    s16 unk_18a;
} Obj;

s32 func_01ffd2c4();              /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_020ad804();                    /* extern */
s32 func_020d9818();                       /* extern */

void func_0203cb68(void) {
    u8 old;

    old                             = ((Obj *) data_027e000c)->unk_92;
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + 0x800);
    if (!(((Obj *) data_027e000c)->unk_17e & 1)) {
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_92 = 9U;
        if (old != 9) {
            ((Obj *) data_027e000c)->unk_93 = 0;
            if ((s32) data_027e0018 > 0xBB8) {
                ((Obj *) data_027e000c)->unk_18a = 1;
            }
        }
    }
    if ((((Obj *) data_027e000c)->unk_17e & 1) || ((s32) ((Obj *) data_027e000c)->unk_188 > 0x1E)) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 0xAU;
        ((Obj *) data_027e000c)->unk_93 = 0;
        func_020559cc(data_027e000c, 3);
        ((Obj *) data_027e000c)->unk_17c = 0x20;
        if (((s32) data_027e0018 < 0xFA0) || (((Obj *) data_027e000c)->unk_18a != 0)) {
            func_020559cc(data_027e000c, 2);
            ((Obj *) data_027e000c)->unk_17c = 0x40;
        }
        ((Obj *) data_027e000c)->unk_188 = 0;
        ((Obj *) data_027e000c)->unk_18a = 0;
    }
    if ((((Obj *) data_027e000c)->unk_182 == 0) && ((s32) data_027e0018 < 0x7D0) && (func_020ad804() != 0)) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 3U;
        ((Obj *) data_027e000c)->unk_93 = 0;
        if (func_020d9818(&data_02144c04) != 0) {
            ((Obj *) data_027e000c)->unk_92 = 6U;
            ((Obj *) data_027e000c)->unk_93 = 0;
        }
        ((Obj *) data_027e000c)->unk_18a = 0;
    }
    if (((s32) data_027e0018 > 0x3A98) && (func_01ffd2c4(&data_02144c34, 0x200) == 0)) {
        ((Obj *) data_027e000c)->unk_91  = 1;
        ((Obj *) data_027e000c)->unk_92  = 6U;
        ((Obj *) data_027e000c)->unk_93  = 0;
        ((Obj *) data_027e000c)->unk_18a = 0;
    }
    if (((Unk1 *) &data_02143cc0)->unk_fda & 0x80) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 0xDU;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 - 0x800);
}
