/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_02053e90(u8);                              /* extern */

s32 func_020b1f88(Unk1 *arg0, Obj *arg1) {
    arg1->unk_04 = func_02053e90(arg0->unk_01);
    return 0xE;
}
