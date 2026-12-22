/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_0204ab88();                      /* extern */
extern M2C_UNK data_02076430;
extern M2C_UNK data_020764d0;
extern M2C_UNK data_020764e8;
extern M2C_UNK data_02076500;
extern M2C_UNK data_02076528;
extern M2C_UNK data_02076534;

void *func_0205deec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076430;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020764d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020764e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02076500;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076528;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02076534;
    func_020213d0(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_0201cfe4(arg0 + 0x9C);
    func_0204ab88(arg0 + 0x90);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
