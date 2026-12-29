/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x9e];
    s32 unk_a0;
    s32 unk_a4;
} Obj;

void func_020dd470(void);
void func_020dd47c(void);
void func_020df410(M2C_UNK);
void func_020df530(M2C_UNK);
void func_020df6dc(M2C_UNK);
void func_020dfddc(M2C_UNK);

void func_020df668(Obj *arg0) {
    s8 temp_r0;

    if ((s32) arg0->unk_a0 > 0) {
        func_020dd47c();
        func_020df530((s32) arg0);
        func_020dd470();
    }
    temp_r0 = arg0->unk_01;
    if (temp_r0 == 2) {
        func_020df6dc((s32) arg0);
    } else if (temp_r0 == 1) {
        func_020dfddc((s32) arg0);
    }
    if ((s32) arg0->unk_a4 <= 0) {
        return;
    }
    func_020dd47c();
    func_020df410((s32) arg0);
    func_020dd470();
}
