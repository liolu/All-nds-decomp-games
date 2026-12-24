/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_020254c4();                         /* extern */
M2C_UNK func_02025b08();                         /* extern */
M2C_UNK func_02025bfc();                /* extern */
M2C_UNK func_02025c18();                /* extern */
M2C_UNK func_02025f94();                         /* extern */
M2C_UNK func_02026130();                         /* extern */
M2C_UNK func_020267f8(); /* extern */
M2C_UNK func_0204c440();                 /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_02080108;
extern M2C_UNK data_02080114;
extern M2C_UNK data_02080120;
extern M2C_UNK data_0208012c;

void func_0204c34c(void *arg0) {
    func_020254c4(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02025c18(data_0207c72c, 0x1A);
    func_02025bfc(data_0207c72c, 0xA);
    func_02025b08(data_0207c72c);
    func_020267f8(arg0 + 0x588, 2, &data_02080108, &data_02080114, &data_02080120, &data_0208012c);
    M2C_FIELD(arg0, s32 *, 0x5F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x5F8)  = 0x61;
    func_0204c440(arg0, M2C_FIELD(arg0, s32 *, 0x5F4));
}
