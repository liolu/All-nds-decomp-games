/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020013c4();
s32 func_02002db4();
M2C_UNK func_02002ed8();
M2C_UNK func_02002ef4();
M2C_UNK func_020515b8();
s32 func_02052f40();
M2C_UNK func_020fe1dc();
M2C_UNK func_020fe224();
M2C_UNK func_020fe4a8();
M2C_UNK func_020fe6a4();
M2C_UNK func_020fe828();
extern s8 data_0216bc34;
extern M2C_UNK data_02172268;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021f1fa8;
extern M2C_UNK data_027e0130;
void func_020fcf5c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r2_5;
    s32 temp_r2_7;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r2_5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    s8 *temp_r0_6;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r2_2;
    void *temp_r2_4;
    void *temp_r2_6;
    void *temp_r2_8;
    void *var_r3;
    func_020fe1dc(&data_021f1fa8, arg0);
    temp_r0 = func_02002db4(&data_02172268, arg1);
    if (temp_r0 == (-1)) {
    } else {
        func_02002ef4(&data_02172268, temp_r0, arg0 + 0x44, 0x2C);
        temp_r1 = *((s32 *) (((s8 *) arg0) + 0x48));
        if (temp_r1 != 0) {
            temp_r0_2                           = func_020013c4(&data_027e0130, temp_r1 << 5);
            *((void **) (((s8 *) arg0) + 0x70)) = temp_r0_2;
            temp_r0_3                           = temp_r0_2 - 8;
            *((s32 *) (((s8 *) temp_r0_3) + 4)) = (s32) (0x10000000 | (*((s32 *) (((s8 *) temp_r0_3) + 4))));
            func_02002ef4(&data_02172268, temp_r0, *((void **) (((s8 *) arg0) + 0x70)),
                          (*((s32 *) (((s8 *) arg0) + 0x48))) << 5);
        }
        temp_r1_2 = *((s32 *) (((s8 *) arg0) + 0x4C));
        if (temp_r1_2 != 0) {
            temp_r0_4                           = func_020013c4(&data_027e0130, temp_r1_2 * 8);
            *((void **) (((s8 *) arg0) + 0x74)) = temp_r0_4;
            temp_r0_5                           = temp_r0_4 - 8;
            *((s32 *) (((s8 *) temp_r0_5) + 4)) = (s32) (0x10000000 | (*((s32 *) (((s8 *) temp_r0_5) + 4))));
            func_02002ef4(&data_02172268, temp_r0, *((void **) (((s8 *) arg0) + 0x74)),
                          (*((s32 *) (((s8 *) arg0) + 0x4C))) * 8);
        }
        temp_r2 = *((s32 *) (((s8 *) arg0) + 0x50));
        if (temp_r2 != 0) {
            *((void **) (((s8 *) arg0) + 0x208)) = func_020013c4(&data_027e0130, 0x30 * temp_r2);
            var_r1                               = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))) > 0) {
                var_r2 = 0;
                do {
                    var_r1 += 1;
                    *((s32 *) (((s8 *) ((*((void **) (((s8 *) arg0) + 0x208))) + var_r2)) + 0x2C)) = 0;
                    var_r2 += 0x30;
                } while (var_r1 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))));
            }
            temp_r2_2                           = (*((void **) (((s8 *) arg0) + 0x208))) - 8;
            *((s32 *) (((s8 *) temp_r2_2) + 4)) = (s32) (0x10000000 | (*((s32 *) (((s8 *) temp_r2_2) + 4))));
            var_r7                              = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))) > 0) {
                var_r6 = 0;
                do {
                    func_020fe224((*((void **) (((s8 *) arg0) + 0x208))) + var_r6, temp_r0);
                    var_r7 += 1;
                    var_r6 += 0x30;
                } while (var_r7 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))));
            }
        }
        temp_r2_3 = *((s32 *) (((s8 *) arg0) + 0x54));
        if (temp_r2_3 > 0) {
            *((void **) (((s8 *) arg0) + 0x20C)) = func_020013c4(&data_027e0130, 0x28 * temp_r2_3);
            var_r1_2                             = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x54)))) > 0) {
                var_r2_2 = 0;
                do {
                    var_r1_2 += 1;
                    *((s32 *) (((s8 *) ((*((void **) (((s8 *) arg0) + 0x20C))) + var_r2_2)) + 0x24)) = 0;
                    var_r2_2 += 0x28;
                } while (var_r1_2 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x54)))));
            }
            temp_r2_4                           = (*((void **) (((s8 *) arg0) + 0x20C))) - 8;
            *((s32 *) (((s8 *) temp_r2_4) + 4)) = (s32) (0x10000000 | (*((s32 *) (((s8 *) temp_r2_4) + 4))));
            var_r7_2                            = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x54)))) > 0) {
                var_r6_2 = 0;
                do {
                    func_020fe4a8((*((void **) (((s8 *) arg0) + 0x20C))) + var_r6_2, temp_r0);
                    var_r7_2 += 1;
                    var_r6_2 += 0x28;
                } while (var_r7_2 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x54)))));
            }
        }
        temp_r2_5 = *((s32 *) (((s8 *) arg0) + 0x58));
        if (temp_r2_5 > 0) {
            *((void **) (((s8 *) arg0) + 0x210)) = func_020013c4(&data_027e0130, 0x18 * temp_r2_5);
            var_r1_3                             = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x58)))) > 0) {
                var_r2_3 = 0;
                do {
                    var_r1_3 += 1;
                    *((s32 *) (((s8 *) ((*((void **) (((s8 *) arg0) + 0x210))) + var_r2_3)) + 0x14)) = 0;
                    var_r2_3 += 0x18;
                } while (var_r1_3 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x58)))));
            }
            temp_r2_6                           = (*((void **) (((s8 *) arg0) + 0x210))) - 8;
            *((s32 *) (((s8 *) temp_r2_6) + 4)) = (s32) (0x210000000 | (*((s32 *) (((s8 *) temp_r2_6) + 4))));
            var_r7_3                            = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x58)))) > 0) {
                var_r6_3 = 0;
                do {
                    func_020fe6a4((*((void **) (((s8 *) arg0) + 0x210))) + var_r6_3, temp_r0);
                    var_r7_3 += 1;
                    var_r6_3 += 0x18;
                } while (var_r7_3 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x58)))));
            }
        }
        temp_r2_7 = *((s32 *) (((s8 *) arg0) + 0x5C));
        if (temp_r2_7 > 0) {
            *((void **) (((s8 *) arg0) + 0x214)) = func_020013c4(&data_027e0130, 0x18 * temp_r2_7);
            var_r1_4                             = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x5C)))) > 0) {
                var_r2_4 = 0;
                do {
                    var_r1_4 += 1;
                    *((s32 *) (((s8 *) ((*((void **) (((s8 *) arg0) + 0x214))) + var_r2_4)) + 4)) = 0;
                    var_r2_4 += 0x18;
                } while (var_r1_4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x5C)))));
            }
            temp_r2_8                           = (*((void **) (((s8 *) arg0) + 0x214))) - 8;
            *((s32 *) (((s8 *) temp_r2_8) + 4)) = (s32) (0x10000000 | (*((s32 *) (((s8 *) temp_r2_8) + 4))));
            var_r7_4                            = 0;
            if (((s32) (*((s32 *) (((s8 *) arg0) + 0x5C)))) > 0) {
                var_r6_4 = 0;
                do {
                    func_020fe828((*((void **) (((s8 *) arg0) + 0x214))) + var_r6_4, temp_r0);
                    var_r7_4 += 1;
                    var_r6_4 += 0x18;
                } while (var_r7_4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x5C)))));
            }
        }
        func_02002ed8(&data_02172268, temp_r0);
    }
    var_r2_5 = 0;
    var_r3   = arg0;
    do {
        temp_r0_6 = var_r3 + 0x78;
        var_r2_5 += 1;
        var_r3 += 0xC;
        *temp_r0_6 = 0;
    } while (var_r2_5 < 0x1E);
    *((s8 *) (((s8 *) arg0) + 0xC)) = 1;
    *((s8 *) (((s8 *) arg0) + 0xF)) = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))) > 0) {
        if ((func_02052f40(&data_021e1a3c) != 0x31) && ((*((s32 *) (((s8 *) (&data_021e263c)) + 0x70))) != 0x31)) {
            func_020515b8(&data_021e1a3c, 0x31, 0, 0, 0, 0);
            data_0216bc34 = 0;
            return;
        }
        data_0216bc34 = 1;
    }
}
