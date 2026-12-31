#include "m2c.h"

void func_0206221c();
void func_02056670();
void func_0206f384();
void func_02034c70();
void func_0205823c();
void func_020621d8();
void _ZdlPv();
M2C_UNK func_0206f4d0();                            /* extern */
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_ov000_021d454c;

void *func_ov000_021c2bac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d454c;
    func_0206221c(arg0, 0);
    func_02056670(&data_021c1518, 0);
    if (M2C_FIELD(arg0, s32 *, 0x974) != 0) {
        func_0206f4d0();
        M2C_FIELD(arg0, s32 *, 0x974) = 0;
    }
    func_0206f384((s32) M2C_FIELD(arg0, u16 *, 0x978));
    func_02034c70(&data_021ba59c, 1, 0x35D, 1);
    func_0205823c(arg0, arg0 + 0x97C);
    func_020621d8(arg0);
    _ZdlPv(arg0);
    return arg0;
}
