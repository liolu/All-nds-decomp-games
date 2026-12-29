/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

s32 func_0208859c(s32 arg0) {
    return (0x1E8 * arg0) + (((Obj *) &data_021375ac)->unk_64 + 0x5F8);
}
