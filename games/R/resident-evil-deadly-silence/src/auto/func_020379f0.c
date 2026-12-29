/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x8c];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xd8];
    s16 unk_182;
    s8 unk_184;
} Obj;

s32 func_01ffd2c4();
void func_0205590c();
void func_0203770c();
s32 func_0201df30();                        /* extern */
s32 func_020755b4();                /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020b8210(); /* extern */

void func_020379f0(void) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0xF;
            ((Obj *) data_027e000c)->unk_a8 = 0x32;
            ((Obj *) data_027e000c)->unk_a1 = 0xC;
            if (func_01ffd2c4(&data_02144c34, 1) < 0) {
                ((Obj *) data_027e000c)->unk_184 = 0;
                func_0205590c(data_027e000c, 0xD);
            } else {
                ((Obj *) data_027e000c)->unk_184 = 1;
                func_0205590c(data_027e000c, 0xA);
            }
        /* fallthrough */
        case 1:
            func_020755b4(0, 0x100);
            if ((s32) *M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10) >= 0x1D000) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
        /* fallthrough */
        case 3:
            ((Obj *) data_027e000c)->unk_93 = 4U;
        /* fallthrough */
        case 4:
            ((Obj *) data_027e000c)->unk_93 = 5U;
        /* fallthrough */
        case 5:
            func_0209fbf0(0xF);
            temp_r4 = func_0201df30(((Unk1 *) &data_027e009c)->unk_14, ((Unk1 *) &data_027e009c)->unk_1c);
            func_020755b4(0, 0x400);
            func_0203770c(temp_r4);
            if ((s32) *M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10) > 0x24000) {
                ((Obj *) data_027e000c)->unk_93 = 6U;
                func_0209fbf0(0xF);
                func_020b8210(5, 0x87, &data_027e00b0, 0);
                return;
            }
            return;
        case 6:
            if (func_020755b4(0, 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 7U;
            }
            return;
        case 7:
            ((Obj *) data_027e000c)->unk_90  = 1;
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 0;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            ((Obj *) data_027e000c)->unk_182 = 0;
            break;
    }
}
