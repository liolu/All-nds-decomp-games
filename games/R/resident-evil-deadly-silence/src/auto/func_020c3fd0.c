/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk3;

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

s32 func_020046ac();                                /* extern */
M2C_UNK func_02071d10();                            /* extern */
M2C_UNK func_02074f38();                            /* extern */
M2C_UNK func_020798a4();                            /* extern */
M2C_UNK func_02079a00();                            /* extern */
M2C_UNK func_020aecfc();                            /* extern */
M2C_UNK func_020c32b4(M2C_UNK);                     /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213bdcc;

void func_020c3fd0(void) {
    if (data_0213ad84 == 0) {
        ((Obj *) &data_0213ad98)->unk_05 = (u8) (((Obj *) &data_0213ad98)->unk_05 & 1);
        if (func_020046ac() == 0) {
            ((Unk1 *) &data_0213b2b4)->unk_0a = 2;
            return;
        }
        if (((Unk2 *) &data_0213b890)->unk_00 == 2) {
            func_020798a4();
            func_02074f38();
            func_02071d10();
            func_02079a00();
            func_020aecfc();
            func_020c32b4(1);
        }
        ((Unk3 *) &data_0213bdcc)->unk_44 = (s32) (((Unk3 *) &data_0213bdcc)->unk_44 & ~0xFF00);
        ((Unk2 *) &data_0213b890)->unk_01 = 4;
    }
}
