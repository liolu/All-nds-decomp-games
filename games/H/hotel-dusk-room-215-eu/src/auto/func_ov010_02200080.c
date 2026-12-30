#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov010_02205644;
extern M2C_UNK data_ov010_02205674;

void *func_ov010_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov010_02205644;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov010_02205674;
    func_0208c8f0(arg0 + 0x644);
    func_0208c8f0(arg0 + 0x664);
    func_0208a5c0(arg0 + 0x690);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    return arg0;
}
