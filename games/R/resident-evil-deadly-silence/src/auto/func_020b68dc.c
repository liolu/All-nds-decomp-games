/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213bde0;
extern M2C_UNK data_0213be88;
extern M2C_UNK data_02143cc0;

void func_020b68dc(void) {
    if ((((Obj *) &data_0213ad98)->unk_01 == 0x15) &&
        ((((Obj *) &data_0213ad98)->unk_00 == 0) || (((Obj *) &data_0213ad98)->unk_00 == 5)) &&
        (func_020b39e4(&data_0213be88, 0) == 0) && (func_020b39e4(&data_0213be88, 1) == 0)) {
        if (((Unk1 *) &data_02143cc0)->unk_f4d == 0) {
            if (func_020b39e4(&data_0213bde0, 0x20) != 0) {
                return;
            }
            goto block_11;
        }
        if ((func_020b39e4(&data_0213bde0, 0x29) == 0) ||
            ((func_020b39e4(&data_0213bde0, 7) == 0) && (func_020b39e4(&data_0213bde0, 0x5F) == 0))) {
        block_11:
            func_020b82fc(2);
        }
    }
}
