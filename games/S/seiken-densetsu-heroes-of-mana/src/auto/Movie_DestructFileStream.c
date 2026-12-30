/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK Movie_FreeStreamObject();                      /* extern */
extern M2C_UNK data_ov110_020ded68;
extern M2C_UNK data_ov110_020ded8c;

M2C_UNK **Movie_DestructFileStream(M2C_UNK **arg0) {
    *arg0 = &data_ov110_020ded8c;
    *arg0 = &data_ov110_020ded68;
    Movie_FreeStreamObject(arg0);
    return arg0;
}
