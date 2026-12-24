/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_0210bcb4;

void func_02034a8c(void) {
    s32 *temp_ip;
    s32 temp_r0;

    temp_r0 = func_0202f368();
    M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0x114), s16 *, 8) =
        (s16) (M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0x114), s16 *, 8) + 5);
    if ((s32) M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0x114), s16 *, 8) <
        (s32) M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0xD8), s16 *, 8)) {
        return;
    }
    temp_ip = M2C_FIELD(temp_r0, s32 **, 0x24);
    *temp_ip |= 0x2000;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    if (*M2C_FIELD(temp_r0, s32 **, 0x24) & 0x2000) {
        M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0x114), s16 *, 8) =
            (s16) (M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0x114), s16 *, 8) - 5);
    }
}
