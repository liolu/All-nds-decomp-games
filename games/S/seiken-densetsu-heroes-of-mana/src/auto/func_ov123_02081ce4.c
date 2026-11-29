#include "m2c.h"

M2C_UNK func_ov123_02081d68(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_ov123_02082214(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_0202734c(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d6a50;
extern M2C_UNK data_ov123_020d6a58;

typedef struct {
    u8 buf[0x40];
    s32 a;
    s32 b;
    s32 c;
    s32 pad;
} S;

void func_ov123_02081ce4(M2C_UNK arg0, M2C_UNK arg1, void *arg2, M2C_UNK arg3) {
    S s;

    if (func_ov123_02082214(arg3, &data_ov123_020d6a50, s.buf, 0x40) == 0) {
        return;
    }
    if (func_0202734c(s.buf, &data_ov123_020d6a58, &s.a, &s.b, &s.c) != 3) {
        return;
    }
    func_ov123_02081d68(arg0, &s.a, arg1, 2, 0);
}
