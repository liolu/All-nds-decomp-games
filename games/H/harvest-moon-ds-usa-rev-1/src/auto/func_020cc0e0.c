#include "m2c.h"

M2C_UNK func_020c8d54(M2C_UNK **);                  /* extern */
M2C_UNK func_020c8da0(M2C_UNK **, void *);          /* extern */
M2C_UNK func_020c8ddc(M2C_UNK **);                  /* extern */
M2C_UNK func_020c8e80(M2C_UNK **, M2C_UNK, void *); /* extern */
M2C_UNK func_020cbe0c();                            /* extern */
M2C_UNK func_021436e0(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0217f4ac;
extern M2C_UNK data_02195dcc;

void *func_020cc0e0(void *arg0) {
    struct {
        M2C_UNK *p;
        u8 pad[0x48];
    } sp0;

    func_020cbe0c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02195dcc;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    sp0.p                          = &data_0217f4ac;
    func_020c8d54(&sp0.p);
    func_020c8da0(&sp0.p, arg0 + 4);
    func_020c8e80(&sp0.p, 4, arg0 + 0xC);
    func_021436e0(arg0 + 0xC, 4);
    sp0.p = &data_0217f4ac;
    func_020c8ddc(&sp0.p);
    return arg0;
}
