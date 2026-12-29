/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

s32 func_020ba40c();                                /* extern */

s32 func_020ba3dc(void) {
    if (((Obj *) &data_0213b890)->unk_09 != 0x3E) {
        return 0;
    }
    return func_020ba40c();
}
