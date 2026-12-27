#include "m2c.h"

M2C_UNK func_0201f688(void *);                      /* extern */
M2C_UNK func_020afc40(void *);                      /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
M2C_UNK func_020f5014(M2C_UNK **);                  /* extern */
M2C_UNK func_02132820();                            /* extern */
extern M2C_UNK data_02197324;

M2C_UNK **func_0210964c(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_02197324;
    func_02132820();
    func_0201f688(self + 0x2D8);
    func_020afc40(self + 0x134);
    func_020f5014(arg0);
    func_020ca164(arg0);
    return arg0;
}
