/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x22];
    s32 unk_24;
} Obj;

void func_020ded0c(void);
void func_020e0c98(M2C_UNK);

void func_020e0bf4(Obj *arg0) {
    func_020e0c98((s32) arg0);
    do {
    loop_1:
        func_020ded0c();
        if (arg0->unk_01 != 1) {
            goto loop_1;
        }
    } while (arg0->unk_24 != 0);
}
