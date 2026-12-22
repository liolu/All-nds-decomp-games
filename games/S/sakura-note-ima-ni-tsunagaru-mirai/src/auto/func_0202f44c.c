#include "m2c.h"

M2C_UNK func_01ffebac();           /* extern */
s32 func_0200d70c();                          /* extern */
M2C_UNK func_0200d770();                   /* extern */
M2C_UNK func_020178a4();           /* extern */
void *func_02017904();             /* extern */
extern M2C_UNK data_020af458;
extern M2C_UNK data_021b1900;
extern M2C_UNK data_021b190c;
extern M2C_UNK data_021b1918;

void func_0202f44c(void) {
    void *var_r7;

    if (M2C_FIELD(&data_021b1900, s32 *, 0x30) == 0) {
        return;
    }
    var_r7 = func_02017904(&data_021b190c, NULL);
    if (var_r7 != NULL) {
        do {
            if (func_0200d70c(var_r7 + 0xC) != 0) {
                func_01ffebac(&data_020af458, M2C_FIELD(var_r7, void **, 0xCC));
                func_020178a4(&data_021b190c, var_r7);
                func_01ffebac(&data_020af458, var_r7);
                var_r7 = NULL;
            }
            var_r7 = func_02017904(&data_021b190c, var_r7);
        } while (var_r7 != NULL);
    }
    func_0200d770(&data_021b1918);
}
