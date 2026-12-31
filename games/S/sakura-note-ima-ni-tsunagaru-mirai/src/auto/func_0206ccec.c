/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
} Ent8;

typedef struct {
    Ent8 ent[32];
    s32 unk_100;
} Blk100;

void func_0206ccec(Blk100 *arg0) {
    s32 i = 0;
    Ent8 *p;

    arg0->unk_100 = 0;
    p = arg0->ent;
    do {
        p->unk_04 = 0;
        p->unk_00 = 0xFFFF;
        p++;
        i++;
    } while (i < 0x20);
}
