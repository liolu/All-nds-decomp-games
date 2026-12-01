#include "m2c.h"

M2C_UNK func_0204fe10(s32, void *);

M2C_UNK func_0204fef4(void *);

M2C_UNK func_020502e0(void *);

M2C_UNK func_02050398();

M2C_UNK func_02050540();

M2C_UNK func_02050574();

M2C_UNK func_02050998(void *);

M2C_UNK func_02051a20();

extern M2C_UNK data_021b0440;

M2C_UNK OSi_InsertLinkToQueue(s32, void *);

s32 OS_DisableInterrupts();

M2C_UNK OS_RestoreInterrupts(s32);

void func_02050234(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021b0440, void ***, 8);
    func_02050540();
    func_02050998(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0204fe10(temp_r0, temp_r4);
    }
    func_0204fef4(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020502e0(temp_r4 + 0x9C);
    func_02050574();
    func_02050398();
    func_02051a20();
}
