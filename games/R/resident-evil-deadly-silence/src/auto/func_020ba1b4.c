#include "m2c.h"

typedef struct {
    u8 unk_00[0x538];
    u8 *unk_538;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s8 *unk_4c;
} Obj;

extern u8 data_0213b890[];
extern u8 data_02147cc0[];

void func_020ba1b4(void) {
    s8 *p            = ((Obj *) data_0213b890)->unk_4c;
    u8 *t            = ((Unk1 *) data_02147cc0)->unk_538;
    data_0213b890[9] = t[p[1] * 2];
}
