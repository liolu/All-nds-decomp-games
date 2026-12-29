/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk4;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk3;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4d];
    s8 unk_93;
    u8 unk_94[0xf0];
    s8 unk_184;
    u8 unk_185[0x7];
    s32 unk_18c;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x54];
    s8 unk_fd4;
    s8 unk_fd5;
    s8 unk_fd6;
    s8 unk_fd7;
    u8 unk_fd8[0x2];
    u8 unk_fda;
} Obj;

s16 func_0201df30();                        /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020ad70c();                     /* extern */
s32 func_020ad71c();                     /* extern */
M2C_UNK func_020ad960();                            /* extern */
M2C_UNK func_020b8210(); /* extern */
s32 func_020d9818();                       /* extern */

void func_0203770c(s32 arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s16 var_r4;
    u16 var_r1;
    u32 var_r5;

    if (((Obj *) &data_02143cc0)->unk_fda == 0) {
        if (((Unk1 *) data_027e000c)->unk_0a == 5) {
            var_r1 = ((Unk1 *) data_027e000c)->unk_18c + 0xFFFFF254;
        } else {
            var_r1 = ((Unk1 *) data_027e000c)->unk_18c - 0x7D0;
        }
        if ((u32) var_r1 < 0x157CU) {
            func_0209fbf0(0xF);
            temp_r0 = func_0201df30(((Unk2 *) &data_027e009c)->unk_14, ((Unk2 *) &data_027e009c)->unk_1c);
            if (((Unk1 *) data_027e000c)->unk_184 != 0) {
                temp_r1 = (arg0 - 0x28) & 0xFFF;
                var_r4  = temp_r1;
                var_r5  = (temp_r0 - temp_r1) & 0xFFF;
            } else {
                var_r4 = temp_r0;
                var_r5 = ((arg0 + 0x28) - temp_r0) & 0xFFF;
            }
            if (var_r5 >=
                (u32) ((func_0201df30(((Obj *) &data_02143cc0)->unk_f74, ((Obj *) &data_02143cc0)->unk_f7c) - var_r4) &
                       0xFFF)) {
                ((Unk1 *) data_027e000c)->unk_93  = 6;
                ((Unk1 *) data_027e000c)->unk_44  = (s16) (((Unk1 *) data_027e000c)->unk_44 + 0x400);
                data_027e0024                     = func_020d9818(&data_02144c04);
                ((Unk1 *) data_027e000c)->unk_44  = (s16) (((Unk1 *) data_027e000c)->unk_44 - 0x400);
                ((Obj *) &data_02143cc0)->unk_fda = 1U;
                if (data_027e0024 != 0) {
                    func_0209fbf0(0xF);
                    if (((Unk1 *) data_027e000c)->unk_184 == 0) {
                        ((Obj *) &data_02143cc0)->unk_fd4 = 6;
                        ((Obj *) &data_02143cc0)->unk_fd5 = 8;
                        ((Obj *) &data_02143cc0)->unk_fd6 = 0;
                        ((Obj *) &data_02143cc0)->unk_fd7 = 0;
                        ((Unk3 *) &data_02144bc0)->unk_88 = (s16) (((Unk1 *) data_027e000c)->unk_44 + 0x400);
                        func_020b8210(5, 0x88, &data_027e00b0, 0);
                    } else {
                        ((Obj *) &data_02143cc0)->unk_fd4 = 6;
                        ((Obj *) &data_02143cc0)->unk_fd5 = 8;
                        ((Obj *) &data_02143cc0)->unk_fd6 = 2;
                        ((Obj *) &data_02143cc0)->unk_fd7 = 5;
                        ((Unk4 *) &data_02137340)->unk_14 = (s32) (((Unk1 *) data_027e000c)->unk_44 + 0x400);
                        func_020b8210(5, 0x86, &data_027e00b0, 0);
                        func_020ad960();
                    }
                } else if (((Unk1 *) data_027e000c)->unk_184 != 0) {
                    ((Obj *) &data_02143cc0)->unk_fd4 = 6;
                    ((Obj *) &data_02143cc0)->unk_fd5 = 8;
                    ((Obj *) &data_02143cc0)->unk_fd6 = 0;
                    ((Obj *) &data_02143cc0)->unk_fd7 = 0;
                    ((Unk3 *) &data_02144bc0)->unk_88 = (s16) (((Unk1 *) data_027e000c)->unk_44 - 0x400);
                    func_020b8210(5, 0x88, &data_027e00b0, 0);
                } else {
                    ((Obj *) &data_02143cc0)->unk_fd4 = 6;
                    ((Obj *) &data_02143cc0)->unk_fd5 = 8;
                    ((Obj *) &data_02143cc0)->unk_fd6 = 2;
                    ((Obj *) &data_02143cc0)->unk_fd7 = 5;
                    ((Unk4 *) &data_02137340)->unk_14 = (s32) (((Unk1 *) data_027e000c)->unk_44 - 0x400);
                    func_020b8210(5, 0x86, &data_027e00b0, 0);
                    func_020ad960();
                }
                if (func_020ad71c(((Unk1 *) data_027e000c)->unk_09, 0x10) != 0) {
                    func_020ad70c(1);
                }
            }
        }
    }
}
