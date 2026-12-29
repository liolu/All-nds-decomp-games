/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u8 unk_08;
} Obj;

void func_02073d44(Obj *arg0) {
    if (arg0->unk_00 == arg0->unk_04) {
        arg0->unk_08 = (u8) (arg0->unk_08 - 1);
        if (arg0->unk_08 == 0) {
            arg0->unk_08 = 4U;
            arg0->unk_06 = (u16) arg0->unk_00;
        } else {
            arg0->unk_06 = 0U;
        }
        return;
    }
    arg0->unk_08 = 0x14U;
    arg0->unk_06 = (u16) arg0->unk_02;
}
