/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02006760();                    /* extern */
M2C_UNK func_0200ccf0(); /* extern */
extern M2C_UNK data_021156c0;

void func_020585f8(void *arg0) {
    func_0200ccf0(&data_021156c0, 0xC, 0x40, func_02006760(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184), 3) + 0x80,
                  0x10);
    func_0200ccf0(&data_021156c0, 0xC, 0x60, func_02006760(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184), 3) + 0xA0,
                  0x10);
    func_0200ccf0(&data_021156c0, 0xC, 0x70, func_02006760(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184), 3) + 0xC0,
                  0x10);
    func_0200ccf0(&data_021156c0, 0xC, 0x80, func_02006760(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184), 3) + 0xE0,
                  0x10);
    func_0200ccf0(&data_021156c0, 0xC, 0x90, func_02006760(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184), 3) + 0x20,
                  0x10);
}
