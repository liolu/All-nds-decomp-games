/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_02053e90(u8);                              /* extern */

u8 func_020b1f50(Unk1 *arg0, Obj *arg1) {
    arg1->unk_04 = func_02053e90(arg0->unk_02);
    return ((s8 *) &data_02122550)[arg0->unk_03];
}
