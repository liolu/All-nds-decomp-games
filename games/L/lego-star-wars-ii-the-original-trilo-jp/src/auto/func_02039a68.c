/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02039f60();         /* extern */
M2C_UNK func_0205da90();                  /* extern */
extern M2C_UNK data_020fe608;

M2C_UNK **func_02039a68(M2C_UNK **arg0) {
    *arg0 = &data_020fe608;
    func_02039f60(arg0, 0);
    func_0205da90(arg0);
    return arg0;
}
