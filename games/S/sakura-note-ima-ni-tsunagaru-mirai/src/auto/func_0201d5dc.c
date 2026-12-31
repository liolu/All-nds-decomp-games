/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x28];
    s32 unk_28;
    s32 unk_2C;
} Obj201d5dc;

extern Obj201d5dc *data_020aae44;

void func_0201d5dc(s32 arg0, s32 arg1) {
    Obj201d5dc *p;

    p = data_020aae44;
    p->unk_2C = arg0;
    p->unk_28 = arg1;
}
