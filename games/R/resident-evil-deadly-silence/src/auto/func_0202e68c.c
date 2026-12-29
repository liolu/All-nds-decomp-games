/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

typedef struct {
    u8 unk_00[0xfd4];
    s8 unk_fd4;
    s8 unk_fd5;
    s8 unk_fd6;
    s8 unk_fd7;
    u8 unk_fd8[0x2];
    s8 unk_fda;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
    u8 unk_a3[0xd7];
    u8 unk_17a;
    u8 unk_17b;
} Obj;

s32 func_0203049c();
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_0209fbf0();                          /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad71c();                     /* extern */
s32 func_020ad804();                                /* extern */
s32 func_020d95c4();   /* extern */
extern M2C_UNK data_0211c604;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c34;
extern void *data_027e000c;
extern M2C_UNK data_027e003c;

void func_0202e68c(void) {
    s32 temp_r0;
    u8 temp_r1;

    if (func_0209109c(0, 0x200, 5) != 0) {
        ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
        if (!(((Obj *) data_027e000c)->unk_0a & 0x40)) {
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 1;
            ((Obj *) data_027e000c)->unk_93 = 0U;
        }
    } else if (!(((Obj *) data_027e000c)->unk_0a & 0x40) && (func_020ad804() != 0)) {
        temp_r1 = ((Obj *) data_027e000c)->unk_a2;
        if (((u32) temp_r1 >= (u32) ((Obj *) data_027e000c)->unk_17a) &&
            ((u32) temp_r1 <= (u32) ((Obj *) data_027e000c)->unk_17b)) {
            func_0209fbf0(((Unk1 *) &data_0211c604)->unk_09);
            temp_r0       = func_020d95c4(&data_027e003c, 0x320, &data_02144c34);
            data_027e0020 = temp_r0;
            if (temp_r0 != 0) {
                func_020304c8(5, 0);
                ((Unk2 *) &data_02143cc0)->unk_fda = 1;
                ((Unk2 *) &data_02143cc0)->unk_fd4 = 2;
                ((Unk2 *) &data_02143cc0)->unk_fd5 = 0;
                ((Unk2 *) &data_02143cc0)->unk_fd6 = 0x64;
                ((Unk2 *) &data_02143cc0)->unk_fd7 = 0;
                ((Obj *) data_027e000c)->unk_93    = 2U;
                func_020ad71c(((Obj *) data_027e000c)->unk_09, (s16) func_0203049c(0));
                func_020abd88(0);
            }
        }
    }
}
