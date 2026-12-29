#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    s8 unk_a1;
    u8 unk_a2[0x4];
    s16 unk_a6;
} Obj;

void func_0202c120(void);

void func_0202f854(void) {
    ((Obj *) data_027e000c)->unk_a1 = 0x1B;
    ((Obj *) data_027e000c)->unk_a6 = 0;
    func_0202c120();
}
