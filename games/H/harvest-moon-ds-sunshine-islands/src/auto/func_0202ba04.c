#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_020292d0();                         /* extern */
s32 func_0202d284();                    /* extern */
s32 func_0202d370();                             /* extern */
s32 func_0202d3d8();                         /* extern */
s32 func_0202d40c();                         /* extern */
extern s32 data_020ec858;

void func_0202ba04(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != -1) {
        func_020292d0(data_020ec858);
        M2C_FIELD(arg0, s32 *, 0x40) = -1;
    }
    if ((func_0202d3d8(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x22)) != 0) && (arg1 == 0)) {
        func_02029180(M2C_FIELD(arg0, void **, 0x2C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_02029180();
    }
    if ((M2C_FIELD(arg0, void **, 0x30) != NULL) &&
        (func_0202d40c(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, u8 *, 0x20)) != 0) && (arg1 == 0)) {
        func_02029180(M2C_FIELD(arg0, void **, 0x30));
    }
    if ((func_0202d284(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x21), M2C_FIELD(arg0, s32 *, 0x7C)) != 0) &&
        (arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        func_02029180();
    }
    if ((func_0202d370(M2C_FIELD(arg0, s32 *, 0x94)) != 0) && (arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0x28) != 0)) {
        func_02029180();
    }
    func_02029180(arg0);
}
