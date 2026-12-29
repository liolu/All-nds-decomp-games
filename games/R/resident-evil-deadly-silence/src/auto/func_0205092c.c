/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x3b];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);
void func_020b8110(M2C_UNK, M2C_UNK);

void func_0205092c(Obj *arg0) {
    s16 temp_r2;

    arg0->unk_91 = 3;
    temp_r2      = arg0->unk_44;
    if (((s32) temp_r2 > 0x7FF) && ((s32) temp_r2 < 0x1000)) {
        func_020559cc((s32) arg0, 2);
    } else {
        func_020559cc((s32) arg0, 9);
    }
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 7;
    arg0->unk_08 = (u8) (arg0->unk_08 | 2);
    func_020b8110(0x77, 0);
}
