/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x168];
    s32 unk_168;
} Obj;

s32 func_0208dea4(u32 arg0) {
    if (arg0 < 6U) {
        return *((M2C_UNK *) ((s8 *) &data_0211fdd4 + ((arg0 + 0x5A) * 4)));
    }
    return ((Obj *) &data_0211fdd4)->unk_168;
}
