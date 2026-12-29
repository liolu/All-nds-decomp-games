/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

s32 func_02078438(void) {
    if ((((Obj *) &data_0213b2b4)->unk_09 == 0) && (((Unk1 *) &data_0213ad30)->unk_02 & 0x30C) &&
        (((Unk1 *) &data_0213ad30)->unk_00 == 0x30C)) {
        return 1;
    }
    return 0;
}
