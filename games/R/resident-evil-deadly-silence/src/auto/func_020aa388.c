/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Obj;

s32 func_020adcf8(M2C_UNK, M2C_UNK);                /* extern */

void func_020aa388(Obj *arg0) {
    if (func_020adcf8(1, 0x400) == 0) {
        arg0->unk_93 = (u8) (arg0->unk_93 + 1);
    }
}
