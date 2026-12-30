#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_ov007_02200934;
extern M2C_UNK data_ov007_02200960;
extern M2C_UNK func_0208c944;
extern M2C_UNK func_0208c958;

void *func_ov007_021fd640(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    func_020257d4(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_02200934;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov007_02200960;
    func_020dbe14(arg0 + 0x9E0, 4, 0x20, &func_0208c944, &func_0208c958);
    func_02089acc(arg0 + 0xA60);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    return arg0;
}
