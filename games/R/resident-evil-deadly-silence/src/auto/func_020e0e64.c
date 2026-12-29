/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x45];
    s8 unk_45;
    s8 unk_46;
    u8 unk_47[0x2];
    s8 unk_49;
} Obj;

void func_020e03b0(void);
void func_020e03bc(void);
void func_020e0c98(M2C_UNK);

void func_020e0e64(Obj *arg0) {
    func_020e0c98((s32) arg0);
    func_020e03bc();
    if (arg0->unk_49 == 1) {
        arg0->unk_46 = 1;
    }
    arg0->unk_45 = 0;
    func_020e03b0();
}
