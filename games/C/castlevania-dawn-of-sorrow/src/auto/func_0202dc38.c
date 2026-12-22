/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202e628();                            /* extern */
M2C_UNK func_0202e644();                            /* extern */
M2C_UNK func_0202e758();   /* extern */
M2C_UNK func_0202e79c();   /* extern */
M2C_UNK func_0202ebf0(); /* extern */
extern void *data_0208ac20;

s32 func_0202dc38(s32 arg0, M2C_UNK arg1) {
    func_0202ebf0(0x94, 0x48, 0x10, 0xC, 0x3000);
    func_0202e644();
    func_0202e758(-1, 0x14, 0x7C);
    func_0202e79c(arg1, 0x14, 0x8C);
    func_0202e628();
    M2C_FIELD(data_0208ac20, s8 *, 0x10)     = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x11)     = 0;
    M2C_FIELD(data_0208ac20, u8 *, 0x36D7B)  = (u8) (M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) | 2);
    M2C_FIELD(data_0208ac20, s8 *, 0x36D79)  = 1;
    M2C_FIELD(data_0208ac20, s32 *, 0x36D50) = arg0;
    M2C_FIELD(data_0208ac20, s16 *, 0x36D58) = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D5E)  = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D61)  = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D62)  = 0;
    M2C_FIELD(data_0208ac20, s32 *, 0x36D54) = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D65)  = 0;
    return 0x94;
}
