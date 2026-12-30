#include "m2c.h"

M2C_UNK func_0202fc28();                      /* extern */
M2C_UNK func_0203008c();                         /* extern */
M2C_UNK func_02091ae0();                      /* extern */
M2C_UNK func_020b4bcc();                      /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020edfec;
extern M2C_UNK data_020ee024;

void *func_0202a4e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    func_0203008c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020edfec;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ee024;
    func_0202fc28(arg0 + 0x370);
    func_020b4bcc(arg0 + 0x14618);
    func_02091ae0(arg0 + 0x14644);
    return arg0;
}
