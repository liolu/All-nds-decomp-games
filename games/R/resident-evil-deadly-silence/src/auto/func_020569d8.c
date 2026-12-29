/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s8 *unk_b8;
} Obj;

s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213bde0;
extern M2C_UNK data_02143cc0;

void func_020569d8(void) {
    if (func_020b39e4(&data_0213bde0, 0xC0) != 0) {
        if (func_020b39e4(&data_0213bde0, 0x4B) != 0) {
            *((Obj *) &data_0213b2b4)->unk_b8 = 2;
            return;
        }
        if (!(((Unk1 *) &data_02143cc0)->unk_f4d & 3)) {
            *((Obj *) &data_0213b2b4)->unk_b8 = 0;
        } else {
            *((Obj *) &data_0213b2b4)->unk_b8 = 1;
        }
        return;
    }
    if (func_020b39e4(&data_0213bde0, 0x4B) == 0) {
        if (!(((Unk1 *) &data_02143cc0)->unk_f4d & 3)) {
            *((Obj *) &data_0213b2b4)->unk_b8 = 3;
        } else {
            *((Obj *) &data_0213b2b4)->unk_b8 = 4;
        }
        return;
    }
    if (!(((Unk1 *) &data_02143cc0)->unk_f4d & 3)) {
        *((Obj *) &data_0213b2b4)->unk_b8 = 5;
        return;
    }
    *((Obj *) &data_0213b2b4)->unk_b8 = 6;
}
