#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_020658b4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_0208c904();                      /* extern */
M2C_UNK func_020ddca8(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_ov012_02200080;

void *func_ov012_02200200(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xAFC), 0x10, 8, &func_ov012_02200080);
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xAF0), 0x10, 8, &func_ov012_02200080);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    func_0208a708(arg0 + 0x988);
    func_020ddca8(arg0 + 0x940, 2, 0x20, func_0208c904);
    func_0208c904(arg0 + 0x920);
    func_020ddca8(arg0 + 0x8C0, 3, 0x20, func_0208c904);
    func_0208c904(arg0 + 0x8A0);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
