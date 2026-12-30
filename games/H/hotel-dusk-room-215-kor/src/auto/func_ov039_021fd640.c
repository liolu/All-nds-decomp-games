#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_0207f980();                      /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0209b030();                      /* extern */
extern M2C_UNK data_ov039_021ff48c;
extern M2C_UNK data_ov039_021ff524;
extern M2C_UNK data_ov039_021ff55c;
extern M2C_UNK data_ov039_021ff570;

void *func_ov039_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021ff48c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov039_021ff524;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov039_021ff55c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021ff570;
    func_0207f980(arg0 + 0x2CC);
    func_02089acc(arg0 + 0x340);
    func_0209b030(arg0 + 0x49C);
    func_0209b030(arg0 + 0x4A4);
    M2C_FIELD(arg0, s16 *, 0x2AC) = 0x42;
    return arg0;
}
