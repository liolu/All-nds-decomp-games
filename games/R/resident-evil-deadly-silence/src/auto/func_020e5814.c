/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    s32 unk_04;
} Obj;

void func_020e59b4(M2C_UNK);
void func_020e5e0c(M2C_UNK);

void func_020e5814(Obj *arg0) {
    M2C_UNK (*temp_r1)(s32);

    if ((s32) arg0 == 0) {
        func_020e5e0c((s32) &data_02130bd0);
        return;
    }
    temp_r1 = M2C_FIELD(arg0->unk_00, M2C_UNK(**)(s32), 0x14);
    if (temp_r1 != NULL) {
        temp_r1(arg0->unk_04);
        func_020e59b4((s32) arg0);
        return;
    }
    func_020e5e0c((s32) &data_02130bec);
}
