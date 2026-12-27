#include "m2c.h"

M2C_UNK func_02013f0c();                     /* extern */
M2C_UNK func_02013f2c();                     /* extern */
M2C_UNK func_02014400();                            /* extern */
M2C_UNK func_020180b4(); /* extern */
M2C_UNK func_02018900();       /* extern */
M2C_UNK func_020284b4();                     /* extern */
extern M2C_UNK data_020bdff4;
extern M2C_UNK data_02151b20;

void *func_020488f0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdff4;
    M2C_FIELD(arg0, s8 *, 4)       = arg1;
    func_02014400();
    func_02013f0c(4);
    func_02018900(0, 0x06840000, 0x20000);
    func_02013f2c(4);
    func_020284b4(0);
    func_020180b4(3, &data_02151b20, 0, 0x4000);
    return arg0;
}
