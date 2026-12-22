/* compiler: 2.0/base */
#include "m2c.h"

void *func_0205da50();         /* extern */
M2C_UNK func_020603d8();      /* extern */
M2C_UNK func_020664ac();                         /* extern */
M2C_UNK func_020664d4();                         /* extern */
M2C_UNK func_02083260();                      /* extern */
void *func_0208f1bc();      /* extern */
M2C_UNK func_0208f780();                      /* extern */
M2C_UNK func_0208fe38();                      /* extern */
M2C_UNK func_02090d00();                      /* extern */
M2C_UNK func_020913c8();                      /* extern */
M2C_UNK func_02092e84();                      /* extern */
s32 func_02093c9c();                                /* extern */
M2C_UNK func_02094314();             /* extern */
extern M2C_UNK data_027e03a0;

void func_02090b88(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    void *var_r0;

    var_r0 = func_0205da50(0x4A8, 3, 4);
    if (var_r0 != NULL) {
        var_r0 = func_0208f1bc(var_r0, arg1, arg2);
    }
    M2C_FIELD(arg0, void **, 0x6C) = var_r0;
    func_02090d00(arg0);
    func_02083260(arg0 + 0x5C8);
    func_020664ac(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x38C));
    func_02092e84(arg0);
    func_020664d4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x38C));
    func_0208fe38(M2C_FIELD(arg0, void **, 0x6C));
    func_0208f780(M2C_FIELD(arg0, void **, 0x6C));
    func_02094314(arg0 + 0xA8, 1);
    func_020913c8(arg0);
    temp_r0 = func_02093c9c();
    if (temp_r0 != 0xFFFF) {
        func_020603d8(&data_027e03a0, temp_r0, arg0 + 0x70);
    }
    M2C_FIELD(arg0, s8 *, 0x929) = 0;
    M2C_FIELD(arg0, s8 *, 0x930) = 0;
    M2C_FIELD(arg0, s8 *, 0x931) = 0;
}
