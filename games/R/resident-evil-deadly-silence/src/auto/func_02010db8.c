/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s8 unk_94;
} Unk4;

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x1c8];
    u8 unk_1c8;
} Unk1;

typedef struct {
    u8 unk_00[0xb4];
    s8 unk_b4;
} Obj;

void func_0209566c(void);
void func_020c46d4(M2C_UNK, M2C_UNK);

void func_02010db8(void) {
    func_020c46d4(0x1F, 0);
    ((Obj *) &data_0213b2b4)->unk_b4   = 3;
    ((Unk1 *) &data_0213bb18)->unk_1c8 = (u8) (((Unk1 *) &data_0213bb18)->unk_1c8 | 8);
    if ((((Unk2 *) &data_0213ad48)->unk_04 != 0) && (((Unk3 *) data_0213ad2c)->unk_0d == 0xFF)) {
        func_0209566c();
    }
    ((Unk4 *) &data_0213b890)->unk_94 = 1;
}
