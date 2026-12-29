/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    s8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c7488(void) {
    u8 temp_r1;

    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x20) == 0x1E) {
        temp_r1 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEF);
        switch (temp_r1) {                          /* irregular */
            case 2:
                ((Obj *) &data_0213b890)->unk_23                        = 2;
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8) = 0;
                break;
            case 0:
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4B) = 0;
                ((Obj *) &data_0213b890)->unk_23                        = 4;
                break;
            case 1:
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4B) = 1;
                ((Obj *) &data_0213b890)->unk_23                        = 4;
                break;
        }
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x20) == 0) {
        ((Obj *) &data_0213b890)->unk_23                        = 2;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8) = 0;
    }
}
