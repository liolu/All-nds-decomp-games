#include "m2c.h"

M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_02097154(); /* extern */
M2C_UNK func_0209754c();                   /* extern */
extern M2C_UNK data_02102044;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_02019d18(void *arg0) {
    func_0208a3ac(&data_02102044, 0);
    func_0209754c(&data_0211020c);
    func_02097154(&data_02104738, 2, 1);
    M2C_FIELD(arg0, s16 *, 4) = 3;
    return 0;
}
