#include "m2c.h"

M2C_UNK func_020ca164(void *);                      /* extern */
M2C_UNK func_020ca170(s32);                         /* extern */
M2C_UNK func_020cb7d0(M2C_UNK);                     /* extern */
M2C_UNK func_020cb824(M2C_UNK);                     /* extern */
M2C_UNK func_0212ff88(M2C_UNK *);                   /* extern */
M2C_UNK func_02132820();                            /* extern */
M2C_UNK func_02132ddc(void *);                      /* extern */
extern M2C_UNK data_02197cd4;
extern M2C_UNK data_02197cf0;
extern M2C_UNK data_02197d10;
extern M2C_UNK data_022c7788;

void *func_021389f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197cd4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02197cf0;
    func_020cb7d0(0);
    func_020cb824(1);
    func_0212ff88(&data_022c7788);
    func_02132820();
    M2C_FIELD(arg0, M2C_UNK **, 0x3AC) = &data_02197d10;
    func_020ca170(M2C_FIELD(arg0, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B0)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3A0) = &data_02197d10;
    func_020ca170(M2C_FIELD(arg0, s32 *, 0x3A4));
    M2C_FIELD(arg0, s32 *, 0x3A4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x394) = &data_02197d10;
    func_020ca170(M2C_FIELD(arg0, s32 *, 0x398));
    M2C_FIELD(arg0, s32 *, 0x398) = 0;
    func_02132ddc(arg0 + 8);
    func_020ca164(arg0);
    return arg0;
}
