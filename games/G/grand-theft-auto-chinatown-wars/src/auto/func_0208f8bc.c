/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208f6e4();
void func_0209056c();
extern void *data_021e2b18;
extern M2C_UNK data_021e2b1c;

void func_0208f8bc(void *arg0, void *arg1, s32 arg2) {
    s32 sp8[4];
    s32 sp0[2];
    u16 temp_r1;
    u32 temp_r0;
    u8 var_r1;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0 = (u32) (M2C_FIELD(arg1, u16 *, 2) << 0x1E) >> 0x1E;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(sp0, u16 *, 6) = (u16) (M2C_FIELD(sp0, u16 *, 6) & ~3);
            temp_r1                  = M2C_FIELD(
                (data_021e2b18 +
                 ((arg2 + *(u16 *) ((s8 *) M2C_FIELD(data_021e2b18, s32 *, 0xC) + (0xA * M2C_FIELD(arg1, u16 *, 0)))) * 2)),
                u16 *, 0x10);
            M2C_FIELD(sp0, u16 *, 4)    = temp_r1;
            M2C_FIELD(sp0, u16 *, 0x10) = temp_r1;
            M2C_FIELD(sp0, u16 *, 0x12) = (u16) M2C_FIELD(sp0, u16 *, 6);
            M2C_FIELD(sp0, u16 *, 0x14) = (u16) M2C_FIELD(sp0, u16 *, 0x10);
            M2C_FIELD(sp0, u16 *, 0x16) = (u16) M2C_FIELD(sp0, u16 *, 0x12);
            break;
        case 2:
            M2C_FIELD(sp0, u16 *, 2) = (u16) (2 | (M2C_FIELD(sp0, u16 *, 2) & ~3));
            temp_r0_2                = (M2C_UNK *) ((s8 *) &data_021e2b1c + (0x18 * (u8) M2C_FIELD(arg1, u16 *, 0)));
            if (arg2 == 1) {
                var_r1 = M2C_FIELD(temp_r0_2, u8 *, 0xB);
            } else {
                var_r1 = M2C_FIELD(temp_r0_2, u8 *, 0xA);
            }
            M2C_FIELD(sp0, u16 *, 0)    = (u16) var_r1;
            M2C_FIELD(sp0, u16 *, 0xC)  = (u16) M2C_FIELD(sp0, u16 *, 0);
            M2C_FIELD(sp0, u16 *, 0xE)  = (u16) M2C_FIELD(sp0, u16 *, 2);
            M2C_FIELD(sp0, u16 *, 0x14) = (u16) M2C_FIELD(sp0, u16 *, 0xC);
            M2C_FIELD(sp0, u16 *, 0x16) = (u16) M2C_FIELD(sp0, u16 *, 0xE);
            break;
        case 1:
            temp_r0_3 = (void *) func_0208f6e4((s32) arg1);
            func_0209056c((s32) sp8, (s32) temp_r0_3, M2C_FIELD(temp_r0_3, s32 *, 0x20) + (0xA * M2C_FIELD(arg1, u16 *, 0)),
                          arg2);
            M2C_FIELD(sp0, u16 *, 0x14) = (u16) M2C_FIELD(sp0, u16 *, 8);
            M2C_FIELD(sp0, u16 *, 0x16) = (u16) M2C_FIELD(sp0, u16 *, 0xA);
            break;
        default:
            M2C_FIELD(sp0, u16 *, 0x14) = 0U;
            M2C_FIELD(sp0, u16 *, 0x16) = (u16) (M2C_FIELD(sp0, u16 *, 0x16) & ~3);
            break;
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(sp0, u16 *, 0x14);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(sp0, u16 *, 0x16);
}
