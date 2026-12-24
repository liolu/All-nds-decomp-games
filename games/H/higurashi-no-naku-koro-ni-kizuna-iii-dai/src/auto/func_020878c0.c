#include "m2c.h"

s32 func_02080ab8();
s32 func_02086a70();
void func_02086d00();
void func_02087b40();
void func_02011df4();
void func_02083c48();
void func_02087818();
M2C_UNK func_020882f8();                            /* extern */
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108d30;

s32 func_020878c0(void) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_02080ab8();
    func_02086a70(temp_r0);
    func_02086d00(temp_r0);
    func_02087b40();
    func_020882f8();
    if ((M2C_FIELD(&data_02108c50, void **, 0x28) != 0) &&
        (temp_r1 = M2C_FIELD(M2C_FIELD(&data_02108c50, void **, 0x28), s32 *, 8), (temp_r1 != 0))) {
        func_02011df4(&data_02108d30, temp_r1);
    }
    func_02083c48(0x20, 0x20, 0, 0, *(u16 *) 0x0400100A | 0x80000000, 0xE000);
    func_02087818((s32) M2C_FIELD(&data_02108c50, u8 *, 0x1A));
    return temp_r0;
}
