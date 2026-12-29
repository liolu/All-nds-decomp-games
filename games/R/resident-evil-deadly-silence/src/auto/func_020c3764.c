/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    u8 unk_1a[0x2];
    s32 unk_1c;
} Obj;

s32 func_01ff8010();
s32 func_01ff8000();
void func_020fdd38();
void func_020fdd1c();
M2C_UNK func_020f4cdc();                   /* extern */
M2C_UNK func_020f4d04();                   /* extern */
M2C_UNK func_020f4d2c();                            /* extern */
M2C_UNK func_020f75ac();                         /* extern */
M2C_UNK func_020fdcdc();                   /* extern */
M2C_UNK func_020fdd00();         /* extern */
M2C_UNK func_020fddd4(); /* extern */
M2C_UNK func_0210616c();        /* extern */

void func_020c3764(Obj *arg0) {
    s32 sp0[10];
    f32 var_r0;
    f32 var_r0_2;
    f32 var_r0_3;
    s16 temp_r6;
    s16 temp_r6_2;
    s16 temp_r6_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg0->unk_00 != 0) {
        temp_r0                           = (s32) (5.5f * (f32) arg0->unk_1c);
        ((Unk1 *) &data_027e003c)->unk_00 = temp_r0;
        ((Unk1 *) &data_027e003c)->unk_04 = temp_r0;
        ((Unk1 *) &data_027e003c)->unk_08 = temp_r0;
        func_020f4cdc(&data_027e003c);
        temp_r0_2 = arg0->unk_08;
        if (temp_r0_2 > 0) {
            var_r0 = 0.5f + (f32) (temp_r0_2 << 0xC);
        } else {
            var_r0 = (f32) (temp_r0_2 << 0xC) - 0.5f;
        }
        ((Unk1 *) &data_027e003c)->unk_00 = (s32) var_r0;
        temp_r0_3                         = 0 - arg0->unk_0c;
        if (temp_r0_3 > 0) {
            var_r0_2 = 0.5f + (f32) (temp_r0_3 << 0xC);
        } else {
            var_r0_2 = (f32) (temp_r0_3 << 0xC) - 0.5f;
        }
        ((Unk1 *) &data_027e003c)->unk_04 = (s32) var_r0_2;
        temp_r0_4                         = 0 - arg0->unk_10;
        if (temp_r0_4 > 0) {
            var_r0_3 = 0.5f + (f32) (temp_r0_4 << 0xC);
        } else {
            var_r0_3 = (f32) (temp_r0_4 << 0xC) - 0.5f;
        }
        ((Unk1 *) &data_027e003c)->unk_08 = (s32) var_r0_3;
        func_020f4d04(&data_027e003c);
        func_020fdcdc(&data_027e0148);
        temp_r6 = arg0->unk_18;
        temp_r5 = func_01ff8010(temp_r6);
        func_020fdd38(sp0, func_01ff8000(temp_r6), temp_r5);
        func_020fddd4(&data_027e0148, sp0, &data_027e0148);
        temp_r6_2 = arg0->unk_14;
        temp_r5_2 = func_01ff8010(temp_r6_2);
        func_020fdd00(sp0, func_01ff8000(temp_r6_2), temp_r5_2);
        func_020fddd4(&data_027e0148, sp0, &data_027e0148);
        temp_r6_3 = arg0->unk_16;
        temp_r5_3 = func_01ff8010(temp_r6_3);
        func_020fdd1c(sp0, func_01ff8000(temp_r6_3), temp_r5_3);
        func_020fddd4(&data_027e0148, sp0, &data_027e0148);
        func_0210616c(&data_027e0148, &data_02154460);
        ((Unk2 *) &data_021543a4)->unk_fc = (s32) (((Unk2 *) &data_021543a4)->unk_fc & ~0xA4);
        func_020f4d2c();
        func_020f75ac(arg0->unk_00 + 0x20);
    }
}
