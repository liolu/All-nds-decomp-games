#include "m2c.h"

M2C_UNK func_020775b4();  /* extern */

void func_02077f30(void *arg0) {
    s32 temp_r2;
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 8);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    func_020775b4(arg0, temp_r2 + 4, temp_r2, M2C_FIELD(temp_ip, s32 *, 0x10), M2C_FIELD(temp_ip, s32 *, 0xC));
}
