#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_020dbdec(); /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0208b1bc;
extern M2C_UNK func_ov007_021fcc4c;

void *func_ov007_021fcce4(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xBD4), 0x10, 8, &func_ov007_021fcc4c);
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xBC8), 0x10, 8, &func_ov007_021fcc4c);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    func_02089344(arg0 + 0xA60);
    func_020dbdec(arg0 + 0x9E0, 4, 0x20, &func_0208b1bc);
    func_020254b0(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
