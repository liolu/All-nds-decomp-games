/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0202ef14();              /* extern */
void *func_0206ba4c();                        /* extern */
extern M2C_UNK data_0211cae0;

void *func_0206fedc(void *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    u16 temp_r1;
    void *temp_r4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r2 == 0) {
        return arg0;
    }
    temp_r1   = M2C_FIELD(arg0, u16 *, 0x104);
    temp_r0_2 = temp_r1 & 1;
    if (temp_r0_2 != 0) {
        return (void *) temp_r0_2;
    }
    temp_r0 = temp_r1 & 2;
    if (temp_r0 != 0) {
        return (void *) temp_r0;
    }
    sp0     = temp_r2;
    temp_r4 = func_0202ef14(&data_0211cae0, &sp0);
    sp0     = 0;
    func_0206ba4c(arg0 + 0x20);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x28) <= (s32) M2C_FIELD(arg0, s32 *, 0xF0)) {
        func_0206ba4c(arg0 + 0x30);
        func_0206ba4c(arg0 + 0x50);
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x48) <= (s32) M2C_FIELD(arg0, s32 *, 0xF8)) {
        func_0206ba4c(arg0 + 0x40);
        func_0206ba4c(arg0 + 0x68);
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x38) <= (s32) M2C_FIELD(arg0, s32 *, 0xF4)) {
        func_0206ba4c(arg0 + 0x38);
        func_0206ba4c(arg0 + 0x58);
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x20) <= (s32) M2C_FIELD(arg0, s32 *, 0xEC)) {
        func_0206ba4c(arg0 + 0x28);
    }
    func_0206ba4c(arg0 + 0x48);
    return func_0206ba4c(arg0 + 0x60);
}
