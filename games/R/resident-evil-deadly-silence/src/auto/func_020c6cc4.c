/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c6cc4(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xA9) != 0) {
        if (M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x1C), u8 *, 0xA) & 0x20) {
            ((Obj *) &data_0213b890)->unk_20 = 0x201;
        }
        return;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x24) == 0) {
        M2C_FIELD(&data_0213b890, u8 *, 0x23) = (u8) (M2C_FIELD(&data_0213b890, u8 *, 0x23) + 1);
    }
}
