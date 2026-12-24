#include "m2c.h"

M2C_UNK func_02033ae8(M2C_UNK);                     /* extern */
M2C_UNK func_020483d8();                            /* extern */
M2C_UNK func_0204d928();                            /* extern */
M2C_UNK func_020527d4(M2C_UNK);                     /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
s32 func_0205cb3c(u8);                              /* extern */
M2C_UNK func_0205cd1c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02074ae0(void *, u8);                  /* extern */
M2C_UNK func_02074d00(void *, u8);                  /* extern */
M2C_UNK func_020773b0(void *);                      /* extern */
M2C_UNK func_0209d78c(s32);                         /* extern */

void func_02077574(void *arg0, s32 arg1) {
    func_020483d8();
    func_0204d928();
    func_020527d4(0);
    func_0209d78c(arg0 + 0x29C8);
    func_020773b0(arg0);
    func_02074d00(arg0 + 0xC, M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x64E));
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0) = func_0205cb3c(M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x64E));
    }
    func_02074ae0(arg0 + 0xC, M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x64E));
    M2C_FIELD(arg0, s8 *, 0x2A25) = 1;
    func_0205a664(3);
    func_02033ae8(1);
    if (arg1 != 1) {
        return;
    }
    func_0205cd1c(M2C_FIELD(arg0, s32 *, 0), 0);
}
