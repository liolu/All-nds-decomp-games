/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
} Unk2;

typedef struct {
    u8 unk_00[0x2f8];
    u8 *unk_2f8;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern u8 data_0213b890[];
extern void (*data_02125b4c[])(void);

void func_020c9980(void) {
    Unk1 *a;
    u8 *b;

    a = (Unk1 *) (((Obj *) data_0213b890)->unk_4c);
    b = a->unk_2f8;
    data_02125b4c[b[2]]();
    a                    = (Unk1 *) (((Obj *) data_0213b890)->unk_4c);
    b                    = a->unk_2f8;
    ((Unk2 *) b)->unk_2c = (u16) (((Unk2 *) b)->unk_2c - 0x800);
}
