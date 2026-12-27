#include "m2c.h"

M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
M2C_UNK func_020b3470(M2C_UNK);                     /* extern */
M2C_UNK func_020b34c4(M2C_UNK);                     /* extern */
M2C_UNK func_02118dcc(M2C_UNK *);                   /* extern */
M2C_UNK func_0211c010();                            /* extern */
M2C_UNK func_0211c68c(void *);                      /* extern */
extern M2C_UNK data_02178bd4;
extern M2C_UNK data_02178bf0;
extern M2C_UNK data_02178c10;
extern M2C_UNK data_022cb974;

void *func_0212221c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02178bd4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02178bf0;
    func_020b3470(0);
    func_020b34c4(1);
    func_02118dcc(&data_022cb974);
    func_0211c010();
    M2C_FIELD(arg0, M2C_UNK **, 0x3AC) = &data_02178c10;
    func_020b1df8(M2C_FIELD(arg0, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B0)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3A0) = &data_02178c10;
    func_020b1df8(M2C_FIELD(arg0, s32 *, 0x3A4));
    M2C_FIELD(arg0, s32 *, 0x3A4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x394) = &data_02178c10;
    func_020b1df8(M2C_FIELD(arg0, s32 *, 0x398));
    M2C_FIELD(arg0, s32 *, 0x398) = 0;
    func_0211c68c(arg0 + 8);
    func_020b1dec(arg0);
    return arg0;
}
