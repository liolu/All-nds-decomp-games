/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
} Unk2;

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x4];
    s16 unk_26;
    u8 unk_28[0x24];
    u8 *unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x70];
    s16 unk_70;
} Obj;

void func_020d4aac(void) {
    Unk2 *obj;

    if ((s32) ((Obj *) &data_0213ba90)->unk_70 > -0x4000) {
        obj                              = (Unk2 *) (((Unk1 *) &data_0213b890)->unk_4c);
        obj->unk_68                      = (s16) (obj->unk_68 - 0x200);
        ((Obj *) &data_0213ba90)->unk_70 = (s16) (((Obj *) &data_0213ba90)->unk_70 - 0x200);
    } else {
        ((Unk1 *) &data_0213b890)->unk_26 = 0x3C;
        ((Unk1 *) &data_0213b890)->unk_21 = 2;
    }
}
