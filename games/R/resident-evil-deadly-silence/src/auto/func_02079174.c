/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x5a];
    s16 unk_5a;
    u8 unk_5c[0x35];
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
} Obj;

void func_02078d60(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02078f38(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02079148(M2C_UNK, M2C_UNK);
void func_02079220(void);
void func_0207923c(void);

void func_02079174(void) {
    s32 var_r5;
    u8 temp_r4;

    ((Obj *) &data_0213b890)->unk_92 = (u8) ((Unk1 *) &data_0213ad98)->unk_00;
    ((Obj *) &data_0213b890)->unk_93 = (u8) ((Unk1 *) &data_0213ad98)->unk_01;
    temp_r4                          = ((Obj *) &data_0213b890)->unk_91;
    func_02078f38((s32) ((Unk1 *) &data_0213ad98)->unk_00, (s32) ((Unk1 *) &data_0213ad98)->unk_01,
                  (s32) ((Unk1 *) &data_0213ad98)->unk_02);
    if (((Unk2 *) &data_0213ad48)->unk_04 != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02078d60(*((M2C_UNK *) ((s8 *) &data_0211e864 + (((Obj *) &data_0213b890)->unk_92 * 4))),
                  func_02079148((s32) ((Obj *) &data_0213b890)->unk_92, (s32) ((Obj *) &data_0213b890)->unk_93), var_r5);
    if (temp_r4 != ((Obj *) &data_0213b890)->unk_91) {
        func_0207923c();
        func_02079220();
    }
    ((Obj *) &data_0213b890)->unk_5a = 0;
}
