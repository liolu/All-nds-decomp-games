/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    u8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c7514(void) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10);
    if (temp_r1 != 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = (s16) (temp_r1 - 1);
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) == 0) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x70) = 1;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x7A) = 1U;
        }
        return;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x5E) != 0) {
        return;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x7A) != 0) {
        return;
    }
    ((Obj *) &data_0213b890)->unk_23                        = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8) = 1;
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), s8 *, 0xA) = 0x47;
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x1C), s8 *, 0xA) = 0x47;
}
