#include "m2c.h"

M2C_UNK func_020bde78(M2C_UNK **);                  /* extern */
M2C_UNK func_020bdec4(M2C_UNK **, void *);          /* extern */
M2C_UNK func_020bdf00(M2C_UNK **);                  /* extern */
M2C_UNK func_020bdfa4(M2C_UNK **, M2C_UNK, void *); /* extern */
M2C_UNK func_020c0f30();                            /* extern */
M2C_UNK func_02139098(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02174a7c;
extern M2C_UNK data_0218ac94;

void *func_020c1204(void *arg0) {
    struct {
        M2C_UNK *p;
        u8 pad[0x48];
    } sp0;

    func_020c0f30();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218ac94;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    sp0.p                          = &data_02174a7c;
    func_020bde78(&sp0.p);
    func_020bdec4(&sp0.p, arg0 + 4);
    func_020bdfa4(&sp0.p, 4, arg0 + 0xC);
    func_02139098(arg0 + 0xC, 4);
    sp0.p = &data_02174a7c;
    func_020bdf00(&sp0.p);
    return arg0;
}
