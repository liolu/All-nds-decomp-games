/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
    s8 unk_25;
    u8 unk_26[0x26];
    void *unk_4c;
} Obj;

void func_020038b8(M2C_UNK);
void func_020c9ccc(M2C_UNK);

void func_020ca1c8(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 2) == 1) {
        ((Unk1 *) &data_027e01ac)->unk_20 = -0xBC;
    } else {
        ((Unk1 *) &data_027e01ac)->unk_20 = 0xBA;
    }
    func_020c9ccc(1);
    ((Obj *) &data_0213b890)->unk_25 = 0x10;
    func_020038b8(*((M2C_UNK *) ((s8 *) &data_02125c0c + (((Obj *) &data_0213b890)->unk_24 * 8))));
}
