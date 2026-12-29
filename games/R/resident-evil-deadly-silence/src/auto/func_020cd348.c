/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
} Obj;

s16 func_020cd348(s32 arg0) {
    if ((u32) ((Obj *) &data_0213b890)->unk_1e < 4U) {
        return *((u16 *) ((s8 *) &data_02125f8c + (arg0 * 2)));
    }
    if ((u32) ((Obj *) &data_0213b890)->unk_1e < 8U) {
        return *((u16 *) ((s8 *) &data_02125f98 + (arg0 * 2)));
    }
    return *((u16 *) ((s8 *) &data_02125fbc + (arg0 * 2)));
}
