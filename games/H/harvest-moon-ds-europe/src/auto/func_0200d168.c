#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} ArgDT;

M2C_UNK func_02003f7c(s8 *);                      /* extern */
M2C_UNK func_02005388(s8 *);                      /* extern */
M2C_UNK func_0200538c(s8 *);                      /* extern */
M2C_UNK func_020227fc(s8 *, M2C_UNK, ArgDT *); /* extern */
M2C_UNK func_02022974(s8 *);                      /* extern */
M2C_UNK func_02025d3c(s8 *);                      /* extern */
M2C_UNK func_020bf288(s8 *);                      /* extern */
extern M2C_UNK data_02174998;
extern M2C_UNK data_021749a8;
extern M2C_UNK data_021749b8;
extern M2C_UNK data_02179544;

void *func_0200d168(s8 *arg0) {
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0x1EF0) = &data_021749b8;
    func_02025d3c(arg0 + 0x1EF0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1EE4) = &data_021749b8;
    func_02025d3c(arg0 + 0x1EE4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179544;
    arg.p                          = &data_021749a8;
    arg.a                          = -1;
    arg.b                          = 3;
    func_020227fc(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_02174998;
    func_02022974(arg0 + 0xC);
    func_02005388(arg0 + 0x24);
    func_0200538c(arg0 + 0x18);
    func_02003f7c(arg0);
    func_020bf288(arg0);
    return arg0;
}
