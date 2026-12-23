/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c5b98(); /* extern */
M2C_UNK func_020c5bcc();        /* extern */
M2C_UNK func_020c5f58(); /* extern */
extern M2C_UNK data_02104064;
extern M2C_UNK data_02104098;
extern M2C_UNK data_021040d4;
extern M2C_UNK data_02104148;
extern M2C_UNK data_02104178;

void func_02030b5c(void) {
    func_020c5f58(&data_021040d4, &data_02104064, &data_02104148);
    func_020c5b98(&data_02104148, &data_02104148, M2C_FIELD(&data_02104098, s32 *, 0x6C),
                  M2C_FIELD(&data_02104098, s32 *, 0x70), M2C_FIELD(&data_02104098, s32 *, 0x74));
    func_020c5bcc(&data_02104148, &data_02104178);
}
