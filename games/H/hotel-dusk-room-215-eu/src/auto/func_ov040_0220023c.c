#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov040_02200108;

void *func_ov040_0220023c(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x1848), 0x10, 8, &func_ov040_02200108);
    M2C_FIELD(arg0, s32 *, 0x1848) = 0;
    M2C_FIELD(arg0, s32 *, 0x184C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1850) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x183C), 0x10, 8, &func_ov040_02200108);
    M2C_FIELD(arg0, s32 *, 0x183C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1840) = 0;
    M2C_FIELD(arg0, s32 *, 0x1844) = 0;
    func_0208c904(arg0 + 0x181C);
    func_0208a708(arg0 + 0x2E0);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
