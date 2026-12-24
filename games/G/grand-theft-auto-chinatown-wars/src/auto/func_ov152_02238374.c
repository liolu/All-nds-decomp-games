/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_02012c68();                   /* extern */
M2C_UNK func_02050c3c();              /* extern */
M2C_UNK func_02054424();             /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_020623ac();              /* extern */
M2C_UNK func_0206cb44();                   /* extern */
M2C_UNK func_02094eec();              /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020c3280();               /* extern */
M2C_UNK func_ov152_02239ed8();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021e2a2c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f8;

void func_ov152_02238374(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    func_020545f8();
    func_02094eec(&data_021e2a2c, 0);
    func_02054424(arg0, M2C_FIELD(arg0, void ***, 0x130));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x130);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0x130) = NULL;
    temp_r0_2                        = M2C_FIELD(arg0, void ***, 0x134);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
    }
    M2C_FIELD(arg0, void ***, 0x134) = NULL;
    temp_r0_3                        = M2C_FIELD(arg0, void ***, 0x12C);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
    }
    M2C_FIELD(arg0, void ***, 0x12C) = NULL;
    func_ov152_02239ed8(arg0 + 0xC8);
    func_ov152_02239ed8(arg0 + 0xF8);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(), 0x24)(&data_021e2360, 1, 1);
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x238);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 0x5C)(temp_r0_4);
        temp_r0_5 = M2C_FIELD(arg0, void ***, 0x238);
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x238) = NULL;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x13C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x148);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x150);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
    }
    func_0206cb44(&data_021e1164);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_02008e94(&data_02178a30, 1);
    if (((s32) M2C_FIELD(&data_021e263c, s32 *, 0x70) < 0x32) && (M2C_FIELD(&data_021e263c, s32 *, 0x70) != 0x10) &&
        (M2C_FIELD(&data_021e263c, s32 *, 0x70) != 0x11) && (M2C_FIELD(&data_021e263c, s32 *, 0x70) != 0x31)) {
        func_02050c3c(&data_021e1a3c, 0);
    }
    func_020623ac(&data_021e1a48, 1);
    if ((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) > 3) {
        func_020c3280(data_027e06f8 + 0xDE8, 0, 0);
        if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 4) {
            func_020a841c(&data_021ec7a8);
            func_020a8444(&data_021ec7a8);
        }
    }
    func_02012c68(&data_021818e4);
}
