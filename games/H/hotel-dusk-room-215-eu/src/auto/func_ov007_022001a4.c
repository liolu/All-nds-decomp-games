#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020263d4();                      /* extern */
M2C_UNK func_0208a708();                      /* extern */
M2C_UNK func_020ddca8(); /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_0208c904;
extern M2C_UNK func_ov007_0220010c;

void *func_ov007_022001a4(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xBD4), 0x10, 8, &func_ov007_0220010c);
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xBC8), 0x10, 8, &func_ov007_0220010c);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    func_0208a708(arg0 + 0xA60);
    func_020ddca8(arg0 + 0x9E0, 4, 0x20, &func_0208c904);
    func_020263d4(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
