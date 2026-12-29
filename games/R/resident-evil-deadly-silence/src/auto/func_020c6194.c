/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u8 *unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern u8 data_0213b890[];
extern void (*data_02125868[])(void);

void func_020c6194(void) {
    Unk1 *p;
    u8 *q;

    p         = (Unk1 *) (((Obj *) data_0213b890)->unk_4c);
    p->unk_fc = (u8 *) p + 0x24;
    q         = *(u8 **) (((Obj *) data_0213b890)->unk_4c + 0xfc);
    if (q[0] != 0) {
        data_02125868[q[1]]();
    }
}
