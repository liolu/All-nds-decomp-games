/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cbb4(void *);                      /* extern */
M2C_UNK func_020c75f4(u16);                         /* extern */
extern M2C_UNK data_02149848;
extern M2C_UNK data_02149858;
extern M2C_UNK data_02149868;

void *func_02001240(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149848;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02149858;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02149868;
    func_020c75f4(M2C_FIELD(arg0, u16 *, 8));
    func_0200cbb4(arg0);
    return arg0;
}
