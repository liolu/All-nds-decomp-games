/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Ent {
    void *p0;
    u8 unk_04[0x9E];
    u8 bA2;
    u8 unk_a3[0xD7];
    u8 b17A;
    u8 b17B;
} Ent;
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Anim;
typedef struct {
    u8 motion;
    u8 id;
    u8 first;
    u8 last;
} Entry;
typedef struct {
    Entry e[30];
} Table;
extern Table data_0212ca24;
void func_02055948(Ent *, s32);
s32 func_0209109c(s32, s32, s32);

void func_0203035c(Ent *self, s32 id, s32 frame) {
    Table table = data_0212ca24;
    s32 i;

    for (i = 0; i < 30; i++) {
        if (id == table.e[i].id) {
            break;
        }
    }
    if (i == 30) {
        i = 0;
    }
    func_02055948(self, table.e[i].motion);
    ((Ent *) data_027e000c)->b17A = table.e[i].first;
    ((Ent *) data_027e000c)->b17B = table.e[i].last;
    ((Ent *) data_027e000c)->bA2  = frame;
    if (frame != 0) {
        ((Ent *) data_027e000c)->bA2 = frame - 1;
        *((Anim *) self->p0)->frame  = (frame - 1) << 12;
        func_0209109c(0, 0x1000, 0);
    }
}
