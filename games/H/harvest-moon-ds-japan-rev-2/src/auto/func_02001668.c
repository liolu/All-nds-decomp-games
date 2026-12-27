/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020014ec();                            /* extern */
M2C_UNK func_020c3008();                         /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_0217dc50;
extern M2C_UNK data_0217dc98;
extern s32 data_021c0da0;

void *func_02001668(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dc50;
    func_020014ec();
    func_020c3008(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dc98;
    data_021c0da0                  = 0;
    func_020c3014(arg0);
    return arg0;
}
