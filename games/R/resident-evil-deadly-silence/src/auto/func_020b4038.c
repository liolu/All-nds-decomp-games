/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void *func_02053e90(u8);                            /* extern */
extern M2C_UNK data_0213ad98;

s32 func_020b4038(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_0213daa8)->unk_01;
    data_0213daa8 += 2;
    ((Unk1 *) &data_0213ad98)->unk_0a = (u8) M2C_FIELD(func_02053e90(temp_r0), u8 *, 0xA);
    return 1;
}
