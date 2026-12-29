/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93;
} Obj;

s32 func_0207897c(u8);                              /* extern */

s32 func_0207898c(s32 arg0, s32 arg1) {
    if (arg0 != func_0207897c(((Obj *) &data_0213b890)->unk_92)) {
        return 0;
    }
    if (arg1 == ((Obj *) &data_0213b890)->unk_93) {
        return 1;
    }
    return 0;
}
