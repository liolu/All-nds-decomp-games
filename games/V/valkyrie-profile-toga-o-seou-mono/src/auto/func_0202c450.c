#include "engine.h"
#include "m2c.h"

void func_0202cb38(M2C_UNK, M2C_UNK);

void func_0202c450(s32 arg0) {
    void *temp_r4;
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x10);
    do {
        temp_r4 = M2C_FIELD(var_r1, void **, 4);
        func_0202cb38(arg0, (s32) var_r1);
        var_r1 = temp_r4;
    } while (temp_r4 != NULL);
}
