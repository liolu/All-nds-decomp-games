#include "m2c.h"

M2C_UNK func_02018140(void *);                      /* extern */
M2C_UNK func_02018230(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_02025050(void *);                      /* extern */
M2C_UNK func_020254d8(void *, M2C_UNK, M2C_UNK, u16, s32); /* extern */
M2C_UNK func_02025978(void *);                      /* extern */
M2C_UNK func_020259ac(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0204e6cc(void *);                      /* extern */
M2C_UNK func_0205214c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0218cb9c;

void *func_0204dfc4(void *arg0, M2C_UNK arg1) {
    func_0205214c(arg0, arg1, 0x39, 6, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218cb9c;
    func_02025050(arg0 + 0x1E38);
    func_02018140(arg0 + 0x1E44);
    func_02025978(arg0 + 0x1E78);
    func_020259ac(arg0 + 0x1E78, 3, 5);
    func_020254d8(arg0 + 0x1E38, 0x17, 5, (u16) (M2C_FIELD(arg0, u16 *, 0x1E00) + M2C_FIELD(arg0, u16 *, 0x1E02)), 4);
    func_02018230(arg0 + 0x1E44, arg0 + 0x1E38, 0);
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E4C) = 0x5000;
    func_0204e6cc(arg0);
    M2C_FIELD(arg0, s32 *, 0x1E74) = 0;
    return arg0;
}
