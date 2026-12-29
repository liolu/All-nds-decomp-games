/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void func_020b9e18(Obj *arg0, Unk1 *arg1) {
    u16 temp_r3;

    temp_r3 = arg0->unk_01 + arg1->unk_01;
    if ((u32) temp_r3 > 0xFAU) {
        arg0->unk_01 = 0xFAU;
        arg1->unk_01 = (u8) (temp_r3 - 0xFA);
        return;
    }
    arg0->unk_01 = (u8) temp_r3;
    arg1->unk_00 = 0;
}
