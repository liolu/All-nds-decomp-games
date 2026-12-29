/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02;
    s8 unk_03;
    s32 unk_04;
} Obj;

void func_02070438(M2C_UNK);
void func_020f7f1c(M2C_UNK);

void func_02077264(Obj *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->unk_04;
    if (temp_r0 != 0) {
        func_020f7f1c(temp_r0);
        func_02070438(arg0->unk_04);
    }
    arg0->unk_00 = 0;
    arg0->unk_03 = 0;
    arg0->unk_04 = 0;
}
