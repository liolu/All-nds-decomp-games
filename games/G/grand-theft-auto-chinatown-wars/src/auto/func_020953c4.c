/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209556c();
s32 func_02095374();
void func_02095354();
extern u8 data_021557b0;
extern s32 data_027e02d0;

void func_020953c4(s32 arg0) {
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    u16 var_r6;
    u32 temp_r0;

    var_r6                     = 0;
    (*(u8 **) sp4)             = &data_021557b0;
    (*(s32 *) sp8)             = 0;
    M2C_FIELD(sp0, u16 *, 0xC) = 0U;
    M2C_FIELD(sp0, s8 *, 0xE)  = 0;
    M2C_FIELD(sp0, s8 *, 0xF)  = 0;
    M2C_FIELD(sp0, s8 *, 0x10) = 0;
    (*(s32 *) sp8)             = data_027e02d0;
    M2C_FIELD(sp0, u16 *, 0xC) = 0U;
    M2C_FIELD(sp0, s16 *, 0)   = 0;
    M2C_FIELD(sp0, s16 *, 2)   = 0;
    if (data_021557b0 != 0xFF) {
        do {
            temp_r0 = (u32) func_0209556c(arg0, (s32) sp8, (s32) sp4, (s32) sp0);
            switch (temp_r0) {
                case 1:
                case 4:
                case 6:
                case 7:
                case 8:
                    break;
                case 0:
                case 3:
                    if (func_02095374(arg0, (s32) sp8) == 0) {
                        M2C_FIELD(sp0, s8 *, 0xE) =
                            (s8) ((*(u8 **) sp4) - (&data_021557b0 + (M2C_FIELD(sp0, u16 *, 0xC) << 5)));
                        func_02095354(arg0, (s32) sp8);
                    }
                /* fallthrough */
                case 2:
                case 5:
                    (*(s32 *) sp8)             = 0;
                    M2C_FIELD(sp0, u16 *, 0xC) = 0U;
                    M2C_FIELD(sp0, s8 *, 0xE)  = 0;
                    M2C_FIELD(sp0, s8 *, 0xF)  = 0;
                    M2C_FIELD(sp0, s8 *, 0x10) = 0;
                    var_r6 += 1;
                    M2C_FIELD(sp0, u16 *, 0xC) = var_r6;
                    (*(u8 **) sp4)             = &data_021557b0 + (M2C_FIELD(sp0, u16 *, 0xC) << 5);
                    (*(s32 *) sp8)             = data_027e02d0;
                    break;
            }
        } while (*(*(u8 **) sp4) != 0xFF);
    }
}
