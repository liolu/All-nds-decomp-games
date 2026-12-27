#include "m2c.h"

M2C_UNK func_020c4314(M2C_UNK **);                  /* extern */
M2C_UNK func_020f5880(void *);                      /* extern */
M2C_UNK func_020fb934();                            /* extern */
M2C_UNK func_020f5ca8(void *);                      /* extern */
M2C_UNK func_020f58c4(void *);                      /* extern */
extern M2C_UNK data_0218fc58;

M2C_UNK **func_020fb96c(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_0218fc58;
    func_020fb934();
    func_020f5880(self + 0x104);
    func_020f58c4(self + 0x9C);
    func_020f58c4(self + 0x68);
    func_020f5ca8(self + 0x1C);
    func_020c4314(arg0);
    return arg0;
}
