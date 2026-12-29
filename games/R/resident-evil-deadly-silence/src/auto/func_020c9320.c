/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2f8];
    u8 *unk_2f8;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern u8 data_0213b890[];
extern void (*data_02125b24[])(void);

void func_020c9320(void) {
    u8 *p;

    p = ((Obj *) data_0213b890)->unk_4c;
    p = ((Unk1 *) p)->unk_2f8;
    data_02125b24[p[2]]();
}
