/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    void *unk_08;
} Obj;

s32 func_02058af4(Obj *arg0) {
    Unk1 *temp_r3;

    temp_r3                                                 = (Unk1 *) (arg0->unk_08);
    M2C_FIELD((arg0->unk_04 + temp_r3->unk_01), u8 *, 0x90) = (u8) temp_r3->unk_02;
    return 3;
}
