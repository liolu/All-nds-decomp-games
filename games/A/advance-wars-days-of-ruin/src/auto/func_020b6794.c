#include "m2c.h"

M2C_UNK func_020ce434(); /* extern */
M2C_UNK func_020cfd28();                            /* extern */
extern void **data_027e0058;

void func_020b6794(void *arg0) {
    func_020ce434(M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46), 2, 1,
                  (s32) (u8) M2C_FIELD(*data_027e0058, u16 *, 0x52A4), 2);
    func_020cfd28();
}
