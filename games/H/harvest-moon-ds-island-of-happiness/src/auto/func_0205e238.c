#include "m2c.h"

M2C_UNK func_0205f020();                      /* extern */
M2C_UNK func_0205fb4c();              /* extern */
M2C_UNK func_020602cc();    /* extern */
M2C_UNK func_0206065c();              /* extern */
M2C_UNK func_020853ec();   /* extern */
M2C_UNK func_020a8d80();                      /* extern */
M2C_UNK func_020a8fa0();                      /* extern */
extern M2C_UNK data_020d179c;

void *func_0205e238(void *arg0, void *arg1) {
    func_020853ec(arg0, M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d179c;
    M2C_FIELD(arg0, void **, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58)   = (s32) M2C_FIELD(arg1, u8 *, 0xE);
    func_0205fb4c(arg0 + 0x5C, arg0);
    func_020602cc(arg0 + 0x84, arg0, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    func_0206065c(arg0 + 0x9C, arg0);
    func_020a8d80(arg0 + 0xC0);
    func_020a8fa0(arg0 + 0xC8);
    M2C_FIELD(arg0, s8 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    func_0205f020(arg0);
    return arg0;
}
