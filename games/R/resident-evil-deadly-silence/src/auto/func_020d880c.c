/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

extern M2C_UNK (*data_0213ad20)(M2C_UNK *, s32);

void func_020d880c(s32 arg0) {
    if (data_0213ad20 != NULL) {
        data_0213ad20(&data_02127018, *((M2C_UNK *) ((s8 *) &data_0212f9dc + (((Obj *) &data_02141cc0)->unk_40 * 4))));
    }
    ((Obj *) &data_02141cc0)->unk_40 = arg0;
    if (data_0213ad20 != NULL) {
        data_0213ad20(&data_02127020, *((M2C_UNK *) ((s8 *) &data_0212f9dc + (arg0 * 4))));
    }
}
