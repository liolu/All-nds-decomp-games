#include "m2c.h"

s32 func_02095944();
void func_020bc55c();
void func_020b5134();
void func_020b5228();
s32 func_020a95c8();
void func_020aa474();
void func_020aa204();
void func_0208ac30();
void func_020b4ebc(void *arg0) {
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r1_4;
    u32 var_r2;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r0_3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x24);
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 0x106);
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x0:
            func_02095944(0x3F);
            M2C_FIELD(arg0, u8 *, 0x1B0)     = (u8) ((M2C_FIELD(arg0, u8 *, 0x1B0) + 1) & 1);
            M2C_FIELD(arg0, u16 *, 0x1BA)    = 1U;
            M2C_FIELD(temp_r4, u16 *, 0x106) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x106) + 1);
        /* fallthrough */
        case 0x1:
            temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_2 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_2 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 0x106) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x106) + 1);
        case 0x2:
            M2C_FIELD(temp_r4, u16 *, 0x106) = 0xAU;
        case 0xA:
            M2C_FIELD(temp_r4, u16 *, 0x100) = 0xC0U;
            M2C_FIELD(temp_r4, u16 *, 0x106) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x106) + 1);
        case 0xB:
            func_020bc55c((s32) M2C_FIELD(arg0, u8 *, 0x1B0), 0x10);
            M2C_FIELD(temp_r4, u16 *, 0x106) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x106) + 1);
        case 0xC:
            func_020b5134(arg0);
            func_020b5228(arg0);
            temp_r1_3 = M2C_FIELD(temp_r4, u16 *, 0x100);
            if (temp_r1_3 != 0) {
                M2C_FIELD(temp_r4, u16 *, 0x100) = (u16) (temp_r1_3 - 1);
            }
            if (func_020a95c8(2) != 0) {
                return;
            }
            if (M2C_FIELD(temp_r4, u16 *, 0x100) == 0) {
                M2C_FIELD(temp_r4, u16 *, 0x106) = 0x14U;
                return;
            }
            temp_r0                      = (M2C_FIELD(arg0, u8 *, 0x1B0) + 1) & 1;
            M2C_FIELD(arg0, u8 *, 0x1B0) = temp_r0;
            func_020aa474(temp_r0, 0);
            M2C_FIELD(temp_r4, u16 *, 0x106) = 0xBU;
            return;
        case 0x14:
            temp_r0_2                    = (M2C_FIELD(arg0, u8 *, 0x1B0) + 1) & 1;
            M2C_FIELD(arg0, u8 *, 0x1B0) = temp_r0_2;
            func_020aa204(temp_r0_2);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0xAU;
            func_0208ac30(0x10, 0xA);
            var_r2 = 0;
            do {
                ((struct {
                    u8 p[0x84];
                    s32 e[1];
                } *) (arg0))
                    ->e[var_r2] = 0;
                var_r2 += 1;
            } while (var_r2 < 8U);
            M2C_FIELD(temp_r4, u16 *, 0x106) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x106) + 1);
        /* fallthrough */
        case 0x15:
            temp_r1_4 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_4 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_4 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 0x106) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x106) + 1);
        case 0x16:
            M2C_FIELD(temp_r4, u16 *, 0x106) = 0x2710U;
            return;
        case 0x2710:
            M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
            return;
    }
}
