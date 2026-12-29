/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    s16 unk_18;
    u8 unk_1a[0xca];
    u8 unk_e4;
    u8 unk_e5[0x6];
    s8 unk_eb;
} Obj;

void func_020114ec(Unk1 *arg0, Obj *arg1) {
    u8 temp_r3;

    arg1->unk_00 = (s32) (arg1->unk_00 + 0x219A);
    temp_r3      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r3 - 1);
    if (temp_r3 != 0) {
        return;
    }
    arg0->unk_05 = 1;
    arg1->unk_e4 = 0x46U;
    arg1->unk_18 = 0x180;
    arg1->unk_eb = 1;
}
