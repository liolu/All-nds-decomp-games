#include "m2c.h"

M2C_UNK func_0201b458(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0201ddac(void *);                      /* extern */
extern M2C_UNK data_02034ec0;
extern M2C_UNK data_0203898c;

void *func_02020474(void *arg0) {
    void *temp_r1;
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034ec0;
    var_r5                         = M2C_FIELD(arg0, void **, 4);
    if (var_r5 != NULL) {
        do {
            temp_r1 = var_r5;
            var_r5  = M2C_FIELD(var_r5, void **, 0xC);
            func_0201b458(&data_0203898c, temp_r1);
        } while (var_r5 != NULL);
    }
    func_0201ddac(arg0);
    return arg0;
}
