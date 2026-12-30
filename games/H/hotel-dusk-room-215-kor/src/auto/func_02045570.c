#include "m2c.h"

void func_02004f38(void *);
void func_0204be3c(void *);
void func_020dbf54(void *, s32, s32, void *);
void func_02045534(void);
void func_0200e9d0(void);

void *func_02045570(void *arg0) {
    func_0204be3c(arg0 + 0x4AC);
    func_02004f38(M2C_FIELD(arg0, void **, 0x488));
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    func_020dbf54(arg0 + 0x3C8, 0x10, 0xC, func_02045534);
    func_020dbf54(arg0 + 0x2C8, 0x10, 0x10, func_0200e9d0);
    return arg0;
}
