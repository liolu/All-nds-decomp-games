#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

u8 func_0200e514(void) {
    return ((s8 *) &data_0211b390)[((Obj *) &data_0213b2b4)->unk_01];
}
