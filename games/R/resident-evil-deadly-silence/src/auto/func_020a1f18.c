/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x542];
    s8 unk_542;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */

void func_020a1f18(void) {
    if (func_020b39e4(&data_0213be00, 0x7C) != 0) {
        ((Obj *) &data_0213ad98)->unk_06 = 0xD;
    } else {
        ((Obj *) &data_0213ad98)->unk_06 = 0x3D;
    }
    func_02092dd4(0xD9, 0xFF);
    ((Unk1 *) &data_02147cc0)->unk_542 = 3;
}
