#include "m2c.h"

M2C_UNK func_01ff8444();                     /* extern */
M2C_UNK func_0205ab00();           /* extern */
M2C_UNK func_0205ab3c();               /* extern */
extern M2C_UNK data_0226a660;

void func_0205abac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_0205ab00(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 8),
                      (s16) (M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&data_0226a660, s16 *, 0x78)),
                      (s16) (M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_0226a660, s16 *, 0x7A)));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_01ff8444(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 8));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_0205ab3c(M2C_FIELD(arg0, s32 *, 4), (s16) (M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&data_0226a660, s16 *, 0x78)),
                  (s16) (M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_0226a660, s16 *, 0x7A)));
}
