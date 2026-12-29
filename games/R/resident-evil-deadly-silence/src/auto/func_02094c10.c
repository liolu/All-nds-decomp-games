#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21c];
    s8 unk_21c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_02094c10(void) {
    if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        ((Unk1 *) &data_0213bb18)->unk_21c = 0xA;
    }
}
