#include "m2c.h"

M2C_UNK func_01ff8ed8();                         /* extern */
M2C_UNK func_0204567c();                         /* extern */
M2C_UNK func_ov007_0216c128();                      /* extern */
extern s32 data_021151a4;
extern M2C_UNK data_ov007_0216cae0;

void func_ov007_0216c060(void) {
    func_ov007_0216c128();
    func_0204567c(M2C_FIELD(&data_ov007_0216cae0, s32 *, 0));
    func_0204567c(M2C_FIELD(&data_ov007_0216cae0, s32 *, 4));
    func_01ff8ed8(data_021151a4);
}
