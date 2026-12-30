#include "m2c.h"

M2C_UNK func_020726f0();             /* extern */
M2C_UNK func_020727e0();             /* extern */
M2C_UNK func_020728d0();             /* extern */
M2C_UNK func_020729e0();             /* extern */
M2C_UNK func_0208f5c4(); /* extern */
M2C_UNK func_0208fa5c(); /* extern */
M2C_UNK func_0208fbc4(); /* extern */
extern M2C_UNK data_0210ac48;

void func_0207162c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x334) > 1) {
        if ((M2C_FIELD(arg0, u8 *, 0x4F4) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_020728d0(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F4) = 0U;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x4F5) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_020729e0(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F5) = 0U;
        }
    } else {
        func_020728d0(arg0, 0);
        func_020729e0(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F6) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x810) != 0) {
            func_020726f0(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x810) = 0U;
        } else {
            func_020726f0(arg0, 1);
        }
    } else {
        func_020726f0(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F7) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x811) != 0) {
            func_020727e0(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x811) = 0U;
        } else {
            func_020727e0(arg0, 1);
        }
        func_0208fa5c(&data_0210ac48, 0xD, 0);
        return;
    }
    func_020727e0(arg0, 0);
    func_0208fbc4(&data_0210ac48, 0xD, 0);
    func_0208f5c4(&data_0210ac48, 0xD, 0);
}
