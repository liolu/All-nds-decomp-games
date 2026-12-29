/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_02103940(void);
M2C_UNK func_021054ac(void);
void func_021054c0(M2C_UNK);

void func_02103a58(Obj *arg0) {
    s32 temp_r4;

    temp_r4      = func_021054ac();
    arg0->unk_64 = 1;
    func_02103940();
    func_021054c0(temp_r4);
}
