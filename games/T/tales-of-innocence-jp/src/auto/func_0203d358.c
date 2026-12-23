/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_0203449c();          /* extern */
M2C_UNK func_02034574();               /* extern */
M2C_UNK func_02035eb8();          /* extern */
M2C_UNK func_02038d3c();                         /* extern */
s32 func_02039e18();                             /* extern */
M2C_UNK func_0203d4e0();                      /* extern */
extern M2C_UNK data_0209376c;
extern s32 data_02106a68;

void func_0203d358(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    func_02035eb8(M2C_FIELD(arg0, s32 *, 0), 3, 8, 0x14);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_0201e41c(M2C_FIELD(var_r5, s32 *, 4), 0x80, 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xC);
    M2C_FIELD(arg0, s32 *, 0x5C) = func_02039e18(data_02106a68);
    func_0203d4e0(arg0);
    func_02038d3c(M2C_FIELD(arg0, s32 *, 0x34));
    var_r4_2 = 0;
    var_r5_2 = arg0;
    do {
        func_02034574(M2C_FIELD(var_r5_2, s32 *, 0x38), 0x80, 0);
        var_r4_2 += 1;
        var_r5_2 += 4;
    } while (var_r4_2 < 9);
    func_0203449c(M2C_FIELD(arg0, s32 *, 0x58), *((M2C_UNK *) ((s8 *) &data_0209376c + (M2C_FIELD(arg0, s32 *, 0x74) * 4))), 6,
                  2);
}
