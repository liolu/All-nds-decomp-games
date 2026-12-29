/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe8];
    u8 unk_e8;
    u8 unk_e9;
} Obj;

M2C_UNK func_02088580(void);

s32 func_02083e20(void) {
    Obj *temp_r0;

    temp_r0 = (Obj *) ((void *) func_02088580());
    return (s32) (u8) (temp_r0->unk_e8 - temp_r0->unk_e9);
}
