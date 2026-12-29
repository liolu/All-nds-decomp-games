/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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
    u8 unk_00[0x4];
    s32 unk_04;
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
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x3];
    void *unk_9c;
    u8 unk_a0;
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_0205590c();
M2C_UNK func_01ffd2c4();              /* extern */
s32 func_020755b4();                /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_0209fc68(); /* extern */
M2C_UNK func_020ad70c();                     /* extern */
s32 func_020ad71c();                     /* extern */
s32 func_020ad804();                                /* extern */
M2C_UNK func_020b8210(); /* extern */
s32 func_020d95c4();   /* extern */
s32 _fgr(f32, f32);                        /* extern */

void func_0203744c(void) {
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_96 = 1;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0xF;
            ((Obj *) data_027e000c)->unk_a1 = 7;
            func_0205590c(data_027e000c, 9);
        /* fallthrough */
        case 1:
            if (func_020755b4(0, 0x100) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
                func_0209fbf0(0xF);
                func_020b8210(5, 0x85, &data_027e00b0, 0);
                return;
            }
            data_027e0018 = (M2C_FIELD(((Obj *) data_027e000c)->unk_9c, u8 *, 0x96) << 5) + 0x10;
            func_01ffd2c4(&data_02144c34, (s16) data_027e0018);
            *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            if (func_020ad804() != 0) {
                temp_r1_2 = ((Obj *) data_027e000c)->unk_a2;
                if (((u32) temp_r1_2 >= 0x21U) && ((u32) temp_r1_2 <= 0x25U)) {
                    func_0209fc68(data_027e000c, 0x10, &data_027e0148, &data_027e003c);
                    if ((func_020d95c4(&data_027e003c, 0x4B0, &data_02144c34) != 0) &&
                        (_fgr((f32) ((Unk1 *) &data_027e003c)->unk_04 / 4096.0f, -2500.0f) != 0)) {
                        ((Unk2 *) &data_02143cc0)->unk_fda = 1;
                        ((Unk2 *) &data_02143cc0)->unk_fd4 = 2;
                        ((Unk2 *) &data_02143cc0)->unk_fd5 = 0;
                        ((Unk2 *) &data_02143cc0)->unk_fd6 = 0x64;
                        ((Unk2 *) &data_02143cc0)->unk_fd7 = 0;
                        if (func_020ad71c(((Obj *) data_027e000c)->unk_09, 8) != 0) {
                            func_020ad70c(1);
                        }
                        func_0209fbf0(0xF);
                        func_020b8210(5, 0x86, &data_027e00b0, 0);
                        return;
                    }
                }
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_98 = 0xF;
            ((Obj *) data_027e000c)->unk_a1 = 2;
            func_0205590c(data_027e000c, 0);
        /* fallthrough */
        case 3:
            if (func_020755b4(1, 0x100) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 4U;
            }
            return;
        case 4:
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (!(((Obj *) data_027e000c)->unk_0a & 1) &&
                ((s32) M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s16 *, 0x40) > 1)) {
                ((Obj *) data_027e000c)->unk_96 = 1;
                return;
            }
            ((Obj *) data_027e000c)->unk_96 = 0;
            break;
    }
}
