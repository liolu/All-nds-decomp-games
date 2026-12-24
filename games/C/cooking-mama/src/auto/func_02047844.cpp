/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"
extern "C" {
M2C_UNK func_0202b014(...);
M2C_UNK func_0202c03c(...);
M2C_UNK func_0202ec14(...);
M2C_UNK **func_0202f368(...);
s32 func_02038374(...);
M2C_UNK func_020470e0(...);
M2C_UNK func_0206d788(...);
s32 func_0206d7c8(...);
M2C_UNK func_0206e770(...);
extern M2C_UNK data_0210f358;
extern M2C_UNK func_02047768;

void func_02047844(void) {
    M2C_UNK **temp_r10;
    s32 var_r9;
    s32 temp_r8;

    temp_r10 = (M2C_UNK **) (func_0202f368());
    func_0206e770();
    if (func_02038374() == 2) {
        func_020470e0();
        return;
    }
    temp_r8 = (s32) (func_0206d7c8());
    var_r9  = (s32) (0);
    do {
        if (temp_r8 == var_r9) {
            func_0202c03c(M2C_FIELD(&data_0210f358, s32 *, 0x24), var_r9 + 9);
            func_0202b014(M2C_FIELD(&data_0210f358, s32 *, 0x24), 0x78, 0, 8);
            var_r9 = (s32) (0);
            do {
                func_0206d788(var_r9);
                var_r9 += 1;
            } while (var_r9 < 3);
            func_0202ec14(0x19);
            *temp_r10 = &func_02047768;
        }
        var_r9 += 1;
    } while (var_r9 < 3);
}
}
