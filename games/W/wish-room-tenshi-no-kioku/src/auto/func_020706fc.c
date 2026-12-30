#include "m2c.h"

M2C_UNK func_020717c0();             /* extern */
M2C_UNK func_020718b0();             /* extern */
M2C_UNK func_020719a0();             /* extern */
M2C_UNK func_02071ab0();             /* extern */
M2C_UNK func_0208dd4c(); /* extern */
M2C_UNK func_0208e1e4(); /* extern */
M2C_UNK func_0208e34c(); /* extern */
extern M2C_UNK data_021077c0;

void func_020706fc(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x334) > 1) {
        if ((M2C_FIELD(arg0, u8 *, 0x4F4) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_020719a0(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F4) = 0U;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x4F5) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_02071ab0(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F5) = 0U;
        }
    } else {
        func_020719a0(arg0, 0);
        func_02071ab0(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F6) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x810) != 0) {
            func_020717c0(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x810) = 0U;
        } else {
            func_020717c0(arg0, 1);
        }
    } else {
        func_020717c0(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F7) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x811) != 0) {
            func_020718b0(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x811) = 0U;
        } else {
            func_020718b0(arg0, 1);
        }
        func_0208e1e4(&data_021077c0, 0xD, 0);
        return;
    }
    func_020718b0(arg0, 0);
    func_0208e34c(&data_021077c0, 0xD, 0);
    func_0208dd4c(&data_021077c0, 0xD, 0);
}
