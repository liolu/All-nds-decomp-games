#include "m2c.h"

M2C_UNK func_020a6658();          /* extern */
M2C_UNK func_020cfd28();                            /* extern */
extern void **data_027e0058;

s32 func_02092608(void *arg0) {
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 4);
    func_020a6658(M2C_FIELD(temp_ip, s16 *, 8), M2C_FIELD(temp_ip, s16 *, 0xA), M2C_FIELD(temp_ip, s32 *, 0xC),
                  M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    func_020cfd28();
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 0;
}
