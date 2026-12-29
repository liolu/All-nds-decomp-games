/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

u8 func_020beec0(void) {
    return ((s8 *) &data_02124cf1)[(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x13) * 0xC)];
}
