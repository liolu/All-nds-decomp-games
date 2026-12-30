#include "m2c.h"

M2C_UNK func_01ff987c();                      /* extern */
M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_0209cd74();                         /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov020_02200118;

void *func_ov020_022001b4(void *arg0) {
    func_0209cd74(arg0 + 0x16A0);
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x1690), 0x10, 8, &func_ov020_02200118);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_01ff987c(arg0 + 0x1580);
    func_01ff987c(arg0 + 0x1470);
    func_0208a708(arg0 + 0x1308);
    func_0208c904(arg0 + 0x12E8);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
