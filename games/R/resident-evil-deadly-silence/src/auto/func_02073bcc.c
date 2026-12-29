#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe0];
    s16 unk_e0;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    s16 unk_22;
} Obj;

void func_02073bcc(void) {
    ((Obj *) &data_0213ad98)->unk_20  = 0;
    ((Unk1 *) &data_02144cc0)->unk_e0 = 0;
    ((Obj *) &data_0213ad98)->unk_22  = 0;
}
