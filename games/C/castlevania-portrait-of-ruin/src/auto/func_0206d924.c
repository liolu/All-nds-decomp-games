/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
void *func_02012d20();   /* extern */
M2C_UNK func_0201fecc();                            /* extern */
M2C_UNK func_ov000_021e4428();     /* extern */
M2C_UNK func_ov000_021fc77c();                      /* extern */
M2C_UNK func_ov000_02207608();                   /* extern */
extern void *data_020ca580;
extern M2C_UNK func_0206dc34;
extern M2C_UNK func_0206dc38;

void func_0206d924(void) {
    s32 var_r6;
    void *temp_r0;

    func_02012cbc(data_020ca580 + 0x6290);
    temp_r0                           = func_02012d20(0, 1, &func_0206dc34);
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0206dc38;
    func_0201fecc();
    M2C_FIELD(temp_r0, s16 *, 0x10)          = 0xA;
    M2C_FIELD(temp_r0, s32 *, 0x2C)          = 0x7000;
    var_r6                                   = 0;
    M2C_FIELD(temp_r0, s8 *, 0x71)           = 0;
    M2C_FIELD(data_020ca580, s32 *, 0x1B76C) = 0;
    do {
        func_ov000_021e4428(2, var_r6, 0);
        var_r6 += 1;
    } while (var_r6 < 0x5A);
    func_ov000_021e4428(2, 2, 1);
    func_ov000_021e4428(2, 5, 1);
    func_ov000_021e4428(2, 0x4A, 1);
    M2C_FIELD(data_020ca580, s8 *, 0x1BCEB) = 0x63;
    func_ov000_02207608((M2C_FIELD(data_020ca580, u8 *, 0x1B73B) * 0xA) + 0x28);
    func_ov000_021fc77c();
    M2C_FIELD(data_020ca580, s8 *, 0x1BCE5) = 0;
}
