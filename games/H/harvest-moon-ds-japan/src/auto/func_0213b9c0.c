/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                         /* extern */
M2C_UNK func_020c4314();                      /* extern */
M2C_UNK func_020c5d14();                     /* extern */
M2C_UNK func_020c5dd0();                     /* extern */
M2C_UNK func_021309a0();                   /* extern */
M2C_UNK func_021333e0();                            /* extern */
M2C_UNK func_021370d4();                      /* extern */
extern M2C_UNK data_0217f87c;
extern M2C_UNK data_02190364;
extern M2C_UNK data_02190380;
extern M2C_UNK data_021903b4;
extern M2C_UNK data_022bfe10;

void *func_0213b9c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190364;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02190380;
    func_020c5dd0(0);
    func_020c5d14(1);
    func_021309a0(&data_022bfe10);
    func_021333e0();
    M2C_FIELD(arg0, M2C_UNK **, 0x3AC) = &data_021903b4;
    func_020c4308(M2C_FIELD(arg0, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B0)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3A0) = &data_021903b4;
    func_020c4308(M2C_FIELD(arg0, s32 *, 0x3A4));
    M2C_FIELD(arg0, s32 *, 0x3A4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x394) = &data_021903b4;
    func_020c4308(M2C_FIELD(arg0, s32 *, 0x398));
    M2C_FIELD(arg0, s32 *, 0x398) = 0;
    func_021370d4(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f87c;
    func_020c4314(arg0);
    return arg0;
}
