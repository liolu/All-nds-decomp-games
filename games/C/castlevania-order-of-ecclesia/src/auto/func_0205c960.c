#include "m2c.h"

s32 func_0205c464();                                /* extern */
M2C_UNK func_0205c618();                     /* extern */
M2C_UNK func_020aa588();                     /* extern */
M2C_UNK func_ov019_0221ad48();                      /* extern */
extern M2C_UNK data_020ffc58;

void func_0205c960(M2C_UNK arg0) {
    if (func_0205c464() != 0) {
        return;
    }
    M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) | 4);
    func_020aa588(0x1E);
    func_0205c618(arg0);
    if (M2C_FIELD(&data_020ffc58, u8 *, 0xB38) != 0) {
        if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 2) {
            M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & ~2);
        }
        return;
    }
    func_ov019_0221ad48();
}
