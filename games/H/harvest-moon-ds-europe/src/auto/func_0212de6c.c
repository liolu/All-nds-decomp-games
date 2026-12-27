#include "m2c.h"

M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_020bf294(s32);                         /* extern */
M2C_UNK func_020c08f4(M2C_UNK);                     /* extern */
M2C_UNK func_020c0948(M2C_UNK);                     /* extern */
M2C_UNK func_02124fa8(M2C_UNK *);                   /* extern */
M2C_UNK func_02127840();                            /* extern */
M2C_UNK func_02127e70(void *);                      /* extern */
extern M2C_UNK data_0218cbd0;
extern M2C_UNK data_0218cbec;
extern M2C_UNK data_0218cc0c;
extern M2C_UNK data_022bcb88;

void *func_0212de6c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218cbd0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218cbec;
    func_020c08f4(0);
    func_020c0948(1);
    func_02124fa8(&data_022bcb88);
    func_02127840();
    M2C_FIELD(arg0, M2C_UNK **, 0x3a4) = &data_0218cc0c;
    func_020bf294(M2C_FIELD(arg0, s32 *, 0x3a8));
    M2C_FIELD(arg0, s32 *, 0x3a8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x398) = &data_0218cc0c;
    func_020bf294(M2C_FIELD(arg0, s32 *, 0x39c));
    M2C_FIELD(arg0, s32 *, 0x39c)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38c) = &data_0218cc0c;
    func_020bf294(M2C_FIELD(arg0, s32 *, 0x390));
    M2C_FIELD(arg0, s32 *, 0x390) = 0;
    func_02127e70(arg0 + 8);
    func_020bf288(arg0);
    return arg0;
}
