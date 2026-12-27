#include "m2c.h"

M2C_UNK func_0202b088();                /* extern */
M2C_UNK func_0205e780();                         /* extern */
M2C_UNK func_ov002_02171a30();                /* extern */
extern s32 data_02150b2c;

void func_ov002_021779c8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != -1) {
        func_0205e780(data_02150b2c);
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68), s16 *, 0x46) = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x100)                           = 0;
    func_0202b088(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38), 0x1000);
    func_ov002_02171a30(M2C_FIELD(arg0, void **, 4));
}
