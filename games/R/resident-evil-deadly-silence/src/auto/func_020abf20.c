/* compiler: 2.0/sp1p5 -O1 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020abf20(void) {
    if (((Obj *) &data_0213ad98)->unk_01 == 6) {
        return 0x50;
    } else {
        return 1;
    }
}
