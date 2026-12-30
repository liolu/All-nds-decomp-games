#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_0209cd74();                         /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov034_022000f0;

void *func_ov034_02200190(void *arg0) {
    func_0208a708(arg0 + 0xeec);
    func_0209cd74(arg0 + 0xc10);
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xc00), 0x10, 8, &func_ov034_022000f0);
    M2C_FIELD(arg0, s32 *, 0xc00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xbf4), 0x10, 8, &func_ov034_022000f0);
    M2C_FIELD(arg0, s32 *, 0xbf4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    func_0208c904(arg0 + 0xbc8);
    func_020263d4(arg0 + 0xc);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
