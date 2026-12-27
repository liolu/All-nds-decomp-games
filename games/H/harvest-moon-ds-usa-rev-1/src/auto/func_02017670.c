#include "m2c.h"

M2C_UNK func_020052d0(void *);                      /* extern */
M2C_UNK func_020052d4(void *);                      /* extern */
M2C_UNK func_0200d018(M2C_UNK **);                  /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02181bc8;

M2C_UNK **func_02017670(M2C_UNK **arg0) {
    *arg0 = &data_02181bc8;
    *(u16 *) 0x04000304 |= 0x8000;
    func_020052d0((s8 *) arg0 + 0x1F0C);
    func_020052d4((s8 *) arg0 + 0x1F00);
    func_0200d018(arg0);
    func_020ca164(arg0);
    return arg0;
}
