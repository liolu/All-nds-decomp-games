/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3eaa];
    u8 unk_3eaa;
} Obj;

s32 func_02006f30(void) {
    if (((Obj *) data_02137298)->unk_3eaa & 1) {
        return 1;
    }
    return 0;
}
