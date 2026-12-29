/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x5];
    s8 unk_09;
    u8 unk_0a;
    s8 unk_0b;
    u8 unk_0c[0x4];
    void **unk_10;
} Obj;

M2C_UNK func_020e99ac(M2C_UNK);
void func_020e9a94(M2C_UNK);

void func_020ec1b4(Obj *arg0) {
    void **temp_r0;

    temp_r0 = arg0->unk_10;
    if (M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK), 0x24)(temp_r0, 1) < 0x24) {
        return;
    }
    func_020e9a94(arg0->unk_00);
    func_020e99ac(arg0->unk_00);
    arg0->unk_0b = 1;
    arg0->unk_09 = 2;
}
