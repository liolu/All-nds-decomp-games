/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02007330();                            /* extern */
M2C_UNK func_0200743c();                     /* extern */
M2C_UNK func_02007484();                            /* extern */
M2C_UNK func_020080dc();   /* extern */
M2C_UNK func_0200f0ec();                            /* extern */
M2C_UNK func_02012bb4();                            /* extern */
M2C_UNK func_0203be9c();                     /* extern */
M2C_UNK func_0203d3b0();                            /* extern */
M2C_UNK func_0203d3e8();                            /* extern */
s32 func_0203d424();                                /* extern */
void *func_0203d4e8();                              /* extern */
extern void *data_0208ac20;
extern M2C_UNK data_02115628;

s32 func_0203e770(void) {
    func_0200743c(0);
    func_02007484();
    func_02007330();
    func_02012bb4();
    func_0200f0ec();
    func_0203be9c(0xA);
    M2C_FIELD(data_0208ac20, s8 *, 0x36628)  = 0x16;
    M2C_FIELD(data_0208ac20, s16 *, 0x3FB76) = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36647)  = 0;
    M2C_FIELD(&data_02115628, s8 *, 0x10)    = 0;
    M2C_FIELD(&data_02115628, s8 *, 0x11)    = 0;
    M2C_FIELD(&data_02115628, s8 *, 0x12)    = 0;
    M2C_FIELD(&data_02115628, s16 *, 0x14)   = 0;
    M2C_FIELD(&data_02115628, void **, 0)    = NULL;
    func_0203d3e8();
    M2C_FIELD(&data_02115628, void **, 0) = func_0203d4e8();
    func_0203d3b0();
    M2C_FIELD(&data_02115628, s32 *, 0xC) = func_0203d424();
    M2C_FIELD(M2C_FIELD(&data_02115628, void **, 0), s32 *, 0x70) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_02115628, void **, 0), s32 *, 0x70) | 0x8000);
    func_020080dc(-0x10, 0, 0x3C);
    return 0x15;
}
