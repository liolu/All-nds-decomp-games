/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2918();                             /* extern */
M2C_UNK func_020a2924();                    /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov019_02223158();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov019_02223110(void *arg0) {
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 0, 1, 1);
    func_ov019_02223158(arg0 + 0x84);
    func_020a2924(arg0 + 0xB4, func_020a2918(arg0 + 0xB4));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
}
