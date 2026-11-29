/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b6b54(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020b8628(u8);                    /* extern */
s32 func_ov123_020b87a8();                          /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c646c(M2C_UNK);                   /* extern */
s32 func_ov123_020c6490(M2C_UNK);                   /* extern */
s32 func_ov123_020c64b4(M2C_UNK);                   /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_ov123_020dfb24;
extern u16 data_ov123_020dfb30;
extern void *data_ov123_020dfb34;
extern M2C_UNK func_ov123_020b711c;
extern M2C_UNK func_ov123_020b71c8;
extern M2C_UNK func_ov123_020b829c;

void func_ov123_020b882c(void) {
    if (M2C_FIELD(data_ov123_020dfb34, s32 *, 0x38) != 0) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dfb34, u8 *, 0x45) != 0) {
        return;
    }
    if (func_ov123_020b87a8() != 0) {
        return;
    }
    if (func_ov123_020c64b4(1) != 0) {
        func_ov123_020b8628(data_ov123_020dfb24);
        return;
    }
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020bf32c(7);
        M2C_FIELD(data_ov123_020dfb34, s8 *, 0x40) = 0xD;
        func_ov123_020ae09c(&func_ov123_020b829c);
        return;
    }
    if (func_ov123_020c6490(0x200) != 0) {
        if (data_ov123_020dfb30 == 0x91) {
            if (M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) != 0) {
                return;
            }
            func_ov123_020bf32c(9);
            M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) = 1U;
            return;
        }
        func_ov123_020bf32c(0x13);
        M2C_FIELD(data_ov123_020dfb34, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b711c, 0, 0x78);
        return;
    }
    if (func_ov123_020c646c(0x200) != 0) {
        M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) = 0U;
        return;
    }
    if (func_ov123_020c6490(0x100) != 0) {
        if (data_ov123_020dfb30 == 0) {
            if (M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) != 0) {
                return;
            }
            func_ov123_020bf32c(9);
            M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) = 1U;
            return;
        }
        func_ov123_020bf32c(0x13);
        M2C_FIELD(data_ov123_020dfb34, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b71c8, 0, 0x78);
        return;
    }
    if (func_ov123_020c646c(0x100) != 0) {
        M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) = 0U;
        return;
    }
    if (func_ov123_020c6490(0x40) != 0) {
        func_ov123_020b6b54(1);
        return;
    }
    if (func_ov123_020c646c(0x40) != 0) {
        M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) = 0U;
        return;
    }
    if (func_ov123_020c6490(0x80) != 0) {
        func_ov123_020b6b54(3);
        return;
    }
    if (func_ov123_020c646c(0x80) != 0) {
        M2C_FIELD(data_ov123_020dfb34, u8 *, 0x47) = 0U;
        return;
    }
    if (func_ov123_020c6490(0x20) != 0) {
        func_ov123_020b6b54(0);
        return;
    }
    if (func_ov123_020c6490(0x10) == 0) {
        return;
    }
    func_ov123_020b6b54(2);
}
