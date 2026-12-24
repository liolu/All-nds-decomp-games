/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a5a4(void *);                      /* extern */
s32 func_0200aaf0();                                /* extern */
s32 func_0200ab08(M2C_UNK *);                       /* extern */
M2C_UNK func_0200ab50(s32);                         /* extern */
M2C_UNK func_0200ab68(s32);                         /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK func_0206419c;

void func_02064238(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r0;
    u32 var_r0;
    void *temp_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    var_r0  = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30), s32 *, 0x5AD4) & 0x1000;
    if (var_r0 != 0) {
        temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x14);
        if (temp_r0 < 0x1EU) {
            var_r0                          = temp_r0 + 1;
            M2C_FIELD(temp_r4, u32 *, 0x14) = var_r0;
        } else {
            func_0200f684(0, 2);
            M2C_FIELD(temp_r4, s16 *, 0xE)  = 0;
            temp_r2                         = M2C_FIELD(temp_r4, void **, 0);
            M2C_FIELD(temp_r2, s16 *, 0x14) = 0x64;
            var_r0                          = (u32) &func_0206419c;
            M2C_FIELD(temp_r2, s16 *, 0x16) = 0x64;
            M2C_FIELD(arg0, u32 *, 0x24)    = (u32) &func_0206419c;
        }
    }
    temp_r6 = func_0200ab08((M2C_UNK *) var_r0);
    temp_r5 = func_0200aaf0();
    func_0200ab68(1);
    func_0200ab50(2);
    func_0200a5a4(M2C_FIELD(temp_r4, void **, 0));
    func_0200ab68(temp_r6);
    func_0200ab50(temp_r5);
}
