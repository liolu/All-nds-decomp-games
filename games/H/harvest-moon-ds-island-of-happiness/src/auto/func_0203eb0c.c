#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c9f8();                         /* extern */
s32 func_0204017c();                    /* extern */
s32 func_02040268();                             /* extern */
s32 func_020402d0();                         /* extern */
s32 func_02040304();                         /* extern */
extern s32 data_02107c88;

void func_0203eb0c(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != -1) {
        func_0203c9f8(data_02107c88);
        M2C_FIELD(arg0, s32 *, 0x40) = -1;
    }
    if ((func_020402d0(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x22)) != 0) && (arg1 == 0)) {
        func_0203c898(M2C_FIELD(arg0, void **, 0x2C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_0203c898();
    }
    if ((M2C_FIELD(arg0, void **, 0x30) != NULL) &&
        (func_02040304(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, u8 *, 0x20)) != 0) && (arg1 == 0)) {
        func_0203c898(M2C_FIELD(arg0, void **, 0x30));
    }
    if ((func_0204017c(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x21), M2C_FIELD(arg0, s32 *, 0x7C)) != 0) &&
        (arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        func_0203c898();
    }
    if ((func_02040268(M2C_FIELD(arg0, s32 *, 0x94)) != 0) && (arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0x28) != 0)) {
        func_0203c898();
    }
    func_0203c898(arg0);
}
