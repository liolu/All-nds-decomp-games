/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

s32 func_020a57c8(void) {
    u8 var_r0;

    if (((Obj *) &data_0213ad98)->unk_20 & 0x80) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return (s32) var_r0;
}
