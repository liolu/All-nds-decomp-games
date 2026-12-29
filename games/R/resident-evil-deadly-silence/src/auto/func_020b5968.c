/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x2];
    u16 unk_0a;
} Obj;

s32 func_01ffbd98(M2C_UNK, s32, s32, s32, s32);     /* extern */

s16 func_020b5968(M2C_UNK arg0, Obj *arg1, s32 arg2) {
    if (func_01ffbd98(arg0, arg1->unk_00 + arg2, arg1->unk_02 + arg2, arg1->unk_04 - arg2, arg1->unk_06 - arg2) == 0) {
        return (s16) (arg1->unk_0a & 0xFF00);
    }
    return -1;
}
