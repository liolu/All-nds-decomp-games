/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                 /* extern */
M2C_UNK func_02021934();                      /* extern */
M2C_UNK func_02068528();      /* extern */
M2C_UNK func_02068544();           /* extern */
extern M2C_UNK data_0208d528;

void *func_0202187c(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    func_02068544(arg0 + 0x10, &data_0208d528);
    M2C_FIELD(arg0, void **, 0x8C) = arg0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x12C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x128)  = 0;
    M2C_FIELD(arg0, s32 *, 0x174)  = 0;
    M2C_FIELD(arg0, s32 *, 0x170)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8)  = 0;
    func_02068528(arg0 + 0x21C, M2C_FIELD(arg1, s32 *, 4), &data_0208d528);
    M2C_FIELD(arg0, void **, 0x298) = arg0;
    M2C_FIELD(arg0, s32 *, 0x94)    = arg2;
    func_01ff8298(arg0 + 0x68, 0x20);
    func_02021934(arg0);
    return arg0;
}
