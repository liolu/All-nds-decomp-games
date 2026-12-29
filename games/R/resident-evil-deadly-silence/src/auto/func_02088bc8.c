#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x858];
    s8 unk_858;
    s8 unk_859;
    s8 unk_85a;
} Obj;

void func_02088bc8(void) {
    ((Obj *) &data_0213daa8)->unk_858 = 0;
    ((Obj *) &data_0213daa8)->unk_859 = 0;
    ((Obj *) &data_0213daa8)->unk_85a = 0;
}
