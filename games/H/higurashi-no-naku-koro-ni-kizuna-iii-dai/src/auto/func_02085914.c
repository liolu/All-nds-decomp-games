#include "m2c.h"

void func_02083e34();
void func_020346cc();
void func_02030254();
s32 func_0202fe10();
void func_0203469c();
s32 func_020995d0();
s32 func_020995f0();
s32 func_02099610();
void func_020878c0();
void func_02081bd8();
void func_0202f660();
void func_0207ff70();
s32 func_0208034c();
s32 func_0202fddc();                         /* extern */
extern M2C_UNK data_020f0770;
extern M2C_UNK data_020f078c;
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108f50;
extern M2C_UNK data_02111958;
extern M2C_UNK data_02112958;

void func_02085914(s32 arg0) {
    s32 temp_r0;
    u8 var_r0;
    void *temp_r0_2;

    func_02083e34();
    func_020346cc(9);
    temp_r0 = func_0202fddc(3);
    if (temp_r0 != 0) {
        func_02030254(temp_r0);
    }
    temp_r0_2                             = (void *) func_0202fe10(0);
    M2C_FIELD(temp_r0_2, s32 *, 0x14)     = 3;
    M2C_FIELD(temp_r0_2, s8 *, 0x20)      = 7;
    M2C_FIELD(&data_02108c50, s8 *, 0x1D) = 0;
    func_0203469c();
    M2C_FIELD(&data_02108c50, u8 *, 0x2E0)  = (u8) func_020995d0();
    M2C_FIELD(&data_02108c50, s32 *, 0x30C) = func_020995f0();
    M2C_FIELD(&data_02108f50, s16 *, 0xA)   = (s16) func_02099610();
    if ((((u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x15) >> 0x1F) == 0) &&
        (M2C_FIELD(&data_02108c50, u8 *, 0x2E0) != 0)) {
        M2C_FIELD(&data_02108c50, u8 *, 0x2E0) = (u8) (M2C_FIELD(&data_02108c50, u8 *, 0x2E0) + 1);
    }
    if (M2C_FIELD(&data_02112958, u8 *, 0xCAE) == 0) {
        func_020878c0();
        M2C_FIELD(&data_02108c50, u8 *, 0x2E0)  = (u8) func_020995d0();
        M2C_FIELD(&data_02108c50, s32 *, 0x30C) = func_020995f0();
        M2C_FIELD(&data_02108f50, s16 *, 0xA)   = (s16) func_02099610();
    }
    M2C_FIELD(&data_02112958, u8 *, 0xCAE) = 0U;
    if (((u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x1E) >> 0x1F) == 0) {
        func_02081bd8(&data_020f0770, &data_020f078c, 0, *(u16 *) 0x0400100A | 0x80000000, 0x100, 0xF);
    }
    if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
        var_r0 = M2C_FIELD(&data_02108c50, u8 *, 0x2E4);
    } else {
        var_r0 = M2C_FIELD(&data_02108c50, u8 *, 0x2E9);
    }
    func_0202f660(var_r0, (s32) M2C_FIELD(&data_02108c50, u8 *, 0x2E2));
    func_0207ff70();
    if (arg0 == 0) {
        return;
    }
    if (M2C_FIELD(&data_02111958, s32 *, 0x70) == -1) {
        return;
    }
    func_0208034c(M2C_FIELD(&data_02111958, s32 *, 0x70), -1);
}
