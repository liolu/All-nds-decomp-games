/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x538];
    u8 *unk_538;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a[0x1b];
    s8 unk_25;
    u8 unk_26[0x2];
    s32 unk_28;
} Obj;

void func_020c3708(s32, s8);
void func_020c4798(s32);

void func_020bd888(void) {
    if (((Obj *) &data_0213b890)->unk_28 != 1) {
        ((Obj *) &data_0213b890)->unk_09 = (u8) (((Obj *) &data_0213b890)->unk_09 - 0x1B);
        ((Obj *) &data_0213b890)->unk_25 = 0;
        *(((Unk1 *) &data_02147cc0)->unk_538 + (((Obj *) &data_0213b890)->unk_08 * 2)) = ((Obj *) &data_0213b890)->unk_09;
        M2C_FIELD(((Unk1 *) &data_02147cc0)->unk_538 + (((Obj *) &data_0213b890)->unk_08 * 2), s8 *, 1) = 1;
        func_020c3708(((Obj *) &data_0213b890)->unk_09, 0);
        func_020c4798(1);
    }
}
