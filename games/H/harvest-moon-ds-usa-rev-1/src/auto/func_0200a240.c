#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} ArgDT;

M2C_UNK func_02003eb4(s8 *);                      /* extern */
M2C_UNK func_020052d0(s8 *);                      /* extern */
M2C_UNK func_020052d4(s8 *);                      /* extern */
M2C_UNK func_02021b8c(s8 *, M2C_UNK, ArgDT *); /* extern */
M2C_UNK func_02021d04(s8 *);                      /* extern */
M2C_UNK func_02025070(s8 *);                      /* extern */
M2C_UNK func_020bb42c(M2C_UNK);                     /* extern */
M2C_UNK func_020ca164(s8 *);                      /* extern */
M2C_UNK func_020caeb0(M2C_UNK);                     /* extern */
M2C_UNK func_020f753c(s8 *);                      /* extern */
M2C_UNK func_0212ff1c(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0217f3c8;
extern M2C_UNK data_0217f3d8;
extern M2C_UNK data_0217f3e8;
extern M2C_UNK data_0217fd70;
extern M2C_UNK data_02183bbc;
extern M2C_UNK data_022c7788;

void *func_0200a240(s8 *arg0) {
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217fd70;
    func_020caeb0(0);
    func_020bb42c(0);
    func_0212ff1c(&data_022c7788, 0);
    func_020f753c(arg0 + 0x1EB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_0217f3e8;
    func_02025070(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183bbc;
    arg.p                          = &data_0217f3d8;
    arg.a                          = -1;
    arg.b                          = 3;
    func_02021b8c(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0217f3c8;
    func_02021d04(arg0 + 0xC);
    func_020052d0(arg0 + 0x24);
    func_020052d4(arg0 + 0x18);
    func_02003eb4(arg0);
    func_020ca164(arg0);
    return arg0;
}
