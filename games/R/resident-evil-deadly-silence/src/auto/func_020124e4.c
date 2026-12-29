/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0xd8];
    u8 unk_e4;
} Obj;

void func_020124e4(Unk1 *arg0, Obj *arg1) {
    u8 temp_r3;

    temp_r3      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r3 - 1);
    if (temp_r3 == 0) {
        arg0->unk_05 = 2;
        arg1->unk_e4 = 0x3CU;
    }
    arg1->unk_04 = (s32) (arg1->unk_04 + 0x3000);
    arg1->unk_08 = (s32) (arg1->unk_08 - 0x3000);
}
