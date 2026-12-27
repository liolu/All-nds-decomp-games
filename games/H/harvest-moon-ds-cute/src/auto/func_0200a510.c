#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} ArgDT;

M2C_UNK func_0200420c(s8 *);                      /* extern */
M2C_UNK func_02005848(s8 *);                      /* extern */
M2C_UNK func_0200584c(s8 *);                      /* extern */
M2C_UNK func_0201b854(s8 *, M2C_UNK, ArgDT *); /* extern */
M2C_UNK func_0201b9cc(s8 *);                      /* extern */
M2C_UNK func_0201ed10(s8 *);                      /* extern */
M2C_UNK func_020a37b4(M2C_UNK);                     /* extern */
M2C_UNK func_020b1dec(s8 *);                      /* extern */
M2C_UNK func_020b2b38(M2C_UNK);                     /* extern */
M2C_UNK func_020dea50(s8 *);                      /* extern */
M2C_UNK func_02118d60(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_02169a38;
extern M2C_UNK data_02169a48;
extern M2C_UNK data_02169a58;
extern M2C_UNK data_0216a144;
extern M2C_UNK data_0216c93c;
extern M2C_UNK data_022cb974;

void *func_0200a510(s8 *arg0) {
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216a144;
    func_020b2b38(0);
    func_020a37b4(0);
    func_02118d60(&data_022cb974, 0);
    func_020dea50(arg0 + 0x1EB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_02169a58;
    func_0201ed10(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c93c;
    arg.p                          = &data_02169a48;
    arg.a                          = -1;
    arg.b                          = 3;
    func_0201b854(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_02169a38;
    func_0201b9cc(arg0 + 0xC);
    func_02005848(arg0 + 0x24);
    func_0200584c(arg0 + 0x18);
    func_0200420c(arg0);
    func_020b1dec(arg0);
    return arg0;
}
