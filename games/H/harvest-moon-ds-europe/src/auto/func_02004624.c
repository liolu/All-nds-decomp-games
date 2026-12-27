#include "m2c.h"

M2C_UNK func_02005388(void *);                      /* extern */
M2C_UNK func_0200538c(void *);                      /* extern */
M2C_UNK func_02022974();                            /* extern */
extern M2C_UNK data_02174998;

M2C_UNK **func_02004624(M2C_UNK **arg0) {
    *arg0 = &data_02174998;
    func_02022974();
    func_02005388((s8 *) arg0 + 0x18);
    func_0200538c((s8 *) arg0 + 0xC);
    return arg0;
}
