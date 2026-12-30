#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_0209bf88();                      /* extern */
extern M2C_UNK data_020edc34;

void *func_0206be18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x8C) = &data_020edc34;
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &data_020edc34;
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    func_0209bf88(arg0 + 0x54);
    func_0209bf88(arg0 + 0x2C);
    func_0209bf88(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
