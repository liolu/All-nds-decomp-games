/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d924();           /* extern */
extern M2C_UNK data_0210481c;

void func_0206235c(M2C_UNK arg0, s32 arg1) {
    if ((s32) M2C_FIELD(&data_0210481c, s32 *, 0x54) > 0) {
        M2C_FIELD(&data_0210481c, s32 *, 0x50) = (s32) (M2C_FIELD(&data_0210481c, s32 *, 0x50) + 1);
        M2C_FIELD(&data_0210481c, s32 *, 0x54) = 0;
    }
    func_0205d924(arg0, M2C_FIELD(&data_0210481c, s32 *, 0x50), arg1);
    M2C_FIELD(&data_0210481c, s32 *, 0x50) = (s32) (M2C_FIELD(&data_0210481c, s32 *, 0x50) + arg1);
}
