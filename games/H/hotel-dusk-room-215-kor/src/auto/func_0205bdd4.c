#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_020dbf54(); /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204ca0c;
extern M2C_UNK func_0204ca44;
extern M2C_UNK func_02054048;
extern M2C_UNK func_02054154;

void *func_0205bdd4(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x94), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x88), 8, 8, &func_02054048);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020dbf54(arg0 + 0x64, 3, 0xC, &func_0204ca0c);
    func_020dbf54(arg0 + 0x40, 3, 0xC, &func_02054154);
    func_02004f08(arg0);
    return arg0;
}
