/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020ad8fc();              /* extern */
s32 func_020ad978();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov027_022226e0;
extern M2C_UNK data_ov027_022226e8;

void func_ov027_02221038(void *arg0) {
    s32 temp_r6;
    s32 var_r2;

    func_020af454();
    temp_r6 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (func_020ad978(&data_021ec67c) < M2C_FIELD((arg0 + (temp_r6 * 4)), s32 *, 0x12C)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((M2C_FIELD((arg0 + temp_r6), u8 *, 0x10C) | var_r2) != 0) {
        func_020b43d0(&data_021ebfe8, 0x1BB, 0x7F, 2, 0, 0, 0x3F);
        func_020af480(arg0, *(PAIR8 *) (&data_ov027_022226e8));
        return;
    }
    func_020ad8fc(&data_021ec67c, 0 - M2C_FIELD((arg0 + (temp_r6 * 4)), s32 *, 0x12C));
    func_020b43d0(&data_021ebfe8, 0x344, 0x7F, 2, 0, 0, 0x3F);
    M2C_FIELD(arg0, s8 *, 0xF0) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov027_022226e0));
}
