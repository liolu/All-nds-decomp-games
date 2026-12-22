#include "m2c.h"

M2C_UNK func_0208c080();             /* extern */
M2C_UNK func_0208fb0c();           /* extern */
void *func_020b5188(); /* extern */
M2C_UNK func_020b51dc();                            /* extern */
M2C_UNK func_020b5200();          /* extern */
extern M2C_UNK data_02128ed4;
extern M2C_UNK data_02128edc;
extern M2C_UNK func_020b65e4;
extern M2C_UNK func_020b65f8;

void func_020b6698(void *arg0) {
    void *temp_r0;

    func_020b51dc();
    func_020b5200(&data_02128ed4, 0);
    temp_r0 = func_020b5188(&data_02128edc, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46), 0x10, 0, 0, arg0);
    func_0208c080(temp_r0, 1);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x68) = &func_020b65e4;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x6C) = &func_020b65f8;
    func_0208fb0c(0x130, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46));
}
