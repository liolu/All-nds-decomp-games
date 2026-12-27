#include "m2c.h"

M2C_UNK func_020133c4();                     /* extern */
M2C_UNK func_02016200();          /* extern */
M2C_UNK func_020163d0();                     /* extern */
M2C_UNK func_020488f0();             /* extern */
M2C_UNK func_0209312c();             /* extern */
extern M2C_UNK data_ov002_021d7484;
extern M2C_UNK data_ov002_021d74ac;
extern M2C_UNK data_ov002_021d74e4;
extern M2C_UNK data_ov002_021d74f4;
extern M2C_UNK data_ov002_021d7504;
extern M2C_UNK data_ov002_021d751c;
extern M2C_UNK func_ov002_0217f534;

void *func_ov002_0217f584(void *arg0, M2C_UNK arg1) {
    func_020488f0(arg0, 1);
    func_0209312c(arg0 + 8, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov002_021d7484;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_ov002_021d74ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_ov002_021d74e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_ov002_021d74f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_ov002_021d7504;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_ov002_021d751c;
    M2C_FIELD(arg0, s8 *, 0x40)       = 0xF;
    func_02016200(2, &func_ov002_0217f534);
    func_020163d0(2);
    func_020133c4(1);
    return arg0;
}
