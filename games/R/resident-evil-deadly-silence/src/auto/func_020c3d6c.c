/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
    u8 unk_76[0x2];
    u16 unk_78;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02;
    s8 unk_03;
} Obj;

M2C_UNK func_020c44dc();                            /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213daa8;

void func_020c3d6c(void) {
    if (data_0213ad84 == 0) {
        ((Obj *) &data_0213b890)->unk_03 = 4;
        ((Obj *) &data_0213b890)->unk_01 = 0;
        if (((Unk1 *) &data_0213daa8)->unk_78 != 0) {
            ((Unk1 *) &data_0213daa8)->unk_74 = (u16) ((Unk1 *) &data_0213daa8)->unk_78;
            ((Unk1 *) &data_0213daa8)->unk_78 = 0U;
        }
        func_020c44dc();
    }
}
