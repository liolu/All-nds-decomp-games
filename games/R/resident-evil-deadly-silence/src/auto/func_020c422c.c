/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0212561a;

typedef struct {
    u8 unk_00[0x540];
    u8 unk_540;
} Unk9;

typedef struct {
    u8 unk_00[0x7a];
    u16 unk_7a;
} Unk8;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk7;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk6;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x3];
    u8 unk_05;
} Unk5;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk4;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk3;

typedef struct {
    u8 unk_00[0xf];
    u8 unk_0f;
    u8 unk_10[0xf3d];
    u8 unk_f4d;
    u8 unk_f4e[0x8c];
    u8 unk_fda;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    s8 unk_05;
    s8 unk_06;
    u8 unk_07;
    s8 unk_08;
    u8 unk_09[0x2f];
    u8 unk_38;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020711ac();                            /* extern */
M2C_UNK func_020c46d4(u8, M2C_UNK);                 /* extern */
M2C_UNK func_020d914c();                            /* extern */
extern M2C_UNK data_0213ad30;
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213ad84;
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213ba90;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02147cc0;

void func_020c422c(void) {
    s32 temp_r1;
    s8 var_r3;
    u8 var_r4;

    if (((Obj *) &data_0213b890)->unk_02 == 0) {
        var_r4 = ((Obj *) &data_0213b890)->unk_38;
        if (var_r4 == 0) {
            if (((Unk1 *) &data_0213ad84)->unk_09 == 0) {
                if ((((Unk2 *) &data_02143cc0)->unk_fda == 0) && ((s32) ((Unk3 *) &data_02144bc0)->unk_d8 >= 0) &&
                    ((((Unk4 *) &data_0213daa8)->unk_74 & 0x140) == 0x140) && !(((Unk5 *) &data_0213ad98)->unk_05 & 0x80) &&
                    (((Unk2 *) &data_02143cc0)->unk_0f == 0)) {
                    if (((Obj *) &data_0213b890)->unk_03 != 0) {
                        ((Obj *) &data_0213b890)->unk_03 = (u8) (((Obj *) &data_0213b890)->unk_03 - 1);
                    } else {
                        temp_r1 = ((Unk6 *) &data_0213ad30)->unk_02 & 0xC;
                        switch (temp_r1) {          /* irregular */
                            case 8:
                                var_r4 = 0x19;
                                break;
                            case 4:
                                if ((((Unk6 *) &data_0213ad30)->unk_00 & 0x300) == 0x300) {
                                    if (((Unk7 *) &data_0213ad48)->unk_04 == 0) {
                                        var_r4 = 0x16;
                                    } else {
                                        func_020d914c();
                                        func_020711ac();
                                    }
                                } else {
                                    var_r4 = 0x16;
                                }
                                break;
                        }
                    }
                } else {
                    ((Obj *) &data_0213b890)->unk_03 = 4U;
                }
                if (var_r4 != 0) {
                    func_020c46d4(var_r4, 0);
                    goto block_22;
                }
            }
        } else {
        block_22:
            ((Unk8 *) &data_0213ba90)->unk_7a = (u16) ((Unk5 *) &data_0213ad98)->unk_00;
            if ((((Obj *) &data_0213b890)->unk_00 != 1) && (((Obj *) &data_0213b890)->unk_00 != 4)) {
                if (*((u8 *) ((s8 *) &data_0212561a + (var_r4 * 8))) != 0) {
                    func_0206fcf8(1, 1, 1, 0x100);
                }
                func_0206fcf8(0, 1, 1, 0x100);
            }
            ((Obj *) &data_0213b890)->unk_04 = (u8) ((Unk2 *) &data_02143cc0)->unk_f4d;
            if (((Unk9 *) &data_02147cc0)->unk_540 == 8) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
            ((Obj *) &data_0213b890)->unk_05 = var_r3;
            ((Obj *) &data_0213b890)->unk_06 = 0;
            ((Obj *) &data_0213b890)->unk_08 = 0;
            ((Obj *) &data_0213b890)->unk_01 = 1;
        }
    }
}
